#include "MySandBoxLevel.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMeshActor.h"
#include "Engine/World.h"
#include "GameFramework/Actor.h"

#include "NavMesh/NavMeshBoundsVolume.h"
#include "NavigationSystem.h"
#include "Kismet/GameplayStatics.h"

#define LOCTEXT_NAMESPACE "FMySandBoxLevelModule"

DEFINE_LOG_CATEGORY(LogMySandBoxLevel);

void FMySandBoxLevelModule::StartupModule()
{
	UE_LOG(LogMySandBoxLevel, Log, TEXT("MySandBoxLevel plugin started"));
}

void FMySandBoxLevelModule::ShutdownModule()
{
	UE_LOG(LogMySandBoxLevel, Log, TEXT("MySandBoxLevel plugin stopped"));
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FMySandBoxLevelModule, MySandBoxLevel)

// Definicja zmiennych pomocniczych
TArray<TWeakObjectPtr<AActor>> UMySandBoxLevelBPLibrary::FloorTiles;
float UMySandBoxLevelBPLibrary::CachedSizeX = 0.0f;
float UMySandBoxLevelBPLibrary::CachedSizeY = 0.0f;
float UMySandBoxLevelBPLibrary::CachedZ = 0.0f;

// Stały układ 9 pozycji siatki (środek + 8 krawędzi)
static const FIntPoint GridOffsets[9] = {
	FIntPoint( 0,  0),
	FIntPoint( 1, -1),
	FIntPoint( 1,  0),
	FIntPoint( 1,  1),
	FIntPoint( 0,  1),
	FIntPoint( 0, -1),
	FIntPoint(-1, -1),
	FIntPoint(-1,  0),
	FIntPoint(-1,  1)
};

void UMySandBoxLevelBPLibrary::SandBoxFloor(AActor* Player, AActor* Cube)
{
	FloorTiles.Empty();

	if (!IsValid(Cube))
	{
		UE_LOG(LogMySandBoxLevel, Warning, TEXT("SandBoxFloor: Wejscie Cube jest puste (None)!"));
		return;
	}

	if (USceneComponent* RootComp = Cube->GetRootComponent())
	{
		RootComp->SetMobility(EComponentMobility::Movable);
	}

	FVector Origin, Extent;
	Cube->GetActorBounds(false, Origin, Extent);

	CachedSizeX = Extent.X * 2.0f;
	CachedSizeY = Extent.Y * 2.0f;
	CachedZ = Cube->GetActorLocation().Z;

	if (CachedSizeX <= KINDA_SMALL_NUMBER || CachedSizeY <= KINDA_SMALL_NUMBER)
	{
		UE_LOG(LogMySandBoxLevel, Warning, TEXT("SandBoxFloor: Obiekt Cube nie ma siatki/rozmiaru!"));
		return;
	}

	// Indeks 0 to oryginalny Cube, indeksy 1..8 to 8 kopii dookoła (bez żadnego Parenta!)
	FloorTiles.Add(Cube);
	for (int32 i = 1; i < 9; ++i)
	{
		AActor* Copy = AddFloor(Cube, GridOffsets[i].X, GridOffsets[i].Y, CachedSizeX, CachedSizeY);
		FloorTiles.Add(Copy);
	}
}

void UMySandBoxLevelBPLibrary::UpdateSandBoxFloor(AActor* Player, AActor* Cube)
{
	if (!IsValid(Player) || FloorTiles.Num() < 9 || CachedSizeX <= 0.0f || CachedSizeY <= 0.0f)
	{
		return;
	}

	// Interesuje nas TYLKO położenie gracza
	const FVector PlayerPos = Player->GetActorLocation();

	// Wyliczamy środek kafelka, nad którym aktualnie stoi gracz
	const float CenterX = CachedSizeX * FMath::RoundToFloat(PlayerPos.X / CachedSizeX);
	const float CenterY = CachedSizeY * FMath::RoundToFloat(PlayerPos.Y / CachedSizeY);

	// Wyliczamy 9 docelowych pozycji wokół gracza
	TArray<FVector> NeededPositions;
	NeededPositions.Reserve(9);
	for (int32 i = 0; i < 9; ++i)
	{
		NeededPositions.Add(FVector(
			CenterX + GridOffsets[i].X * CachedSizeX,
			CenterY + GridOffsets[i].Y * CachedSizeY,
			CachedZ
		));
	}

	// Zbieramy płyty, które wypadły poza siatkę wokół gracza (np. skrajna lewa)
	TArray<AActor*> TilesToMove;
	for (const TWeakObjectPtr<AActor>& WeakTile : FloorTiles)
	{
		AActor* Tile = WeakTile.Get();
		if (!IsValid(Tile))
		{
			continue;
		}

		const FVector CurrentPos = Tile->GetActorLocation();
		const int32 FoundIdx = NeededPositions.IndexOfByPredicate([&](const FVector& Target)
		{
			return FMath::IsNearlyEqual(CurrentPos.X, Target.X, 1.0f) &&
			       FMath::IsNearlyEqual(CurrentPos.Y, Target.Y, 1.0f);
		});

		if (FoundIdx != INDEX_NONE)
		{
			// Ta płyta już leży we właściwym miejscu (w tym płyta pod stopami gracza) -> NIE ruszamy jej!
			NeededPositions.RemoveAtSwap(FoundIdx);
		}
		else
		{
			// Ta płyta została z tyłu -> przeniesiemy ją na brakujące miejsce z przodu
			TilesToMove.Add(Tile);
		}
	}

	// Przekładamy tylko skrajne płyty na nowe puste krawędzie (ETeleportType::TeleportPhysics nie zaburza fizyki)
	const int32 Count = FMath::Min(TilesToMove.Num(), NeededPositions.Num());
	for (int32 i = 0; i < Count; ++i)
	{
		TilesToMove[i]->SetActorLocation(NeededPositions[i], false, nullptr, ETeleportType::TeleportPhysics);
	}

	if (TilesToMove.Num() > 0 && IsValid(Cube) && Cube->GetWorld())
		{
		    if (ANavMeshBoundsVolume* NavVolume = Cast<ANavMeshBoundsVolume>(
		        UGameplayStatics::GetActorOfClass(Cube->GetWorld(), ANavMeshBoundsVolume::StaticClass())))
		    {
		        NavVolume->SetActorLocation(FVector(CenterX, CenterY, CachedZ));
		        if (UNavigationSystemV1* NavSys = FNavigationSystem::GetCurrent<UNavigationSystemV1>(Cube->GetWorld()))
		        {
		            NavSys->OnNavigationBoundsUpdated(NavVolume);
		        }
		    }
		}
}

AActor* UMySandBoxLevelBPLibrary::AddFloor(AActor* SourceCube, int32 X, int32 Y, float SizeX, float SizeY)
{
	UWorld* World = SourceCube->GetWorld();
	if (!World)
	{
		return nullptr;
	}

	const FVector Pos = SourceCube->GetActorLocation() + FVector(X * SizeX, Y * SizeY, 0.0f);

	FActorSpawnParameters Params;
	Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

	AActor* Copy = World->SpawnActor<AActor>(SourceCube->GetClass(), Pos, SourceCube->GetActorRotation(), Params);
	if (!IsValid(Copy))
	{
		return nullptr;
	}

	Copy->SetActorScale3D(SourceCube->GetActorScale3D());

	AStaticMeshActor* SrcMeshActor = Cast<AStaticMeshActor>(SourceCube);
	AStaticMeshActor* DstMeshActor = Cast<AStaticMeshActor>(Copy);
	if (SrcMeshActor && DstMeshActor && SrcMeshActor->GetStaticMeshComponent() && DstMeshActor->GetStaticMeshComponent())
	{
		UStaticMeshComponent* SrcSMC = SrcMeshActor->GetStaticMeshComponent();
		UStaticMeshComponent* DstSMC = DstMeshActor->GetStaticMeshComponent();

		DstSMC->SetMobility(EComponentMobility::Movable);
		DstSMC->SetStaticMesh(SrcSMC->GetStaticMesh());

		for (int32 i = 0; i < SrcSMC->GetNumMaterials(); ++i)
		{
			DstSMC->SetMaterial(i, SrcSMC->GetMaterial(i));
		}
	}

	return Copy;
}