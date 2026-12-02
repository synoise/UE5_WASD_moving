#include "MyZombieSpawningPoints.h"
#include "Engine/World.h"
#include "GameFramework/Actor.h"
#include "Modules/ModuleManager.h"

FString UMyZombieSpawningPoints::CombineStrings(const FString& FirstString, const FString& SecondString)
{
	return FirstString + SecondString;
}

float UMyZombieSpawningPoints::AddFloats(float FirstNumber, float SecondNumber)
{
	return FirstNumber + SecondNumber;
}

AActor* UMyZombieSpawningPoints::SpawnRandomZombieAtRandomPoint(
	const UObject* WorldContextObject,
	const TArray<TSubclassOf<AActor>>& ZombieClasses,
	const TArray<AActor*>& SpawnPoints,
	float ZOffset)
{
	if (!WorldContextObject)
	{
		return nullptr;
	}

	UWorld* World = WorldContextObject->GetWorld();
	if (!World)
	{
		return nullptr;
	}

	// Odfiltruj puste (nieprzypisane) sloty z obu tablic
	TArray<TSubclassOf<AActor>> ValidClasses;
	for (const TSubclassOf<AActor>& ZombieClass : ZombieClasses)
	{
		if (ZombieClass != nullptr)
		{
			ValidClasses.Add(ZombieClass);
		}
	}

	TArray<AActor*> ValidPoints;
	for (AActor* Point : SpawnPoints)
	{
		if (IsValid(Point))
		{
			ValidPoints.Add(Point);
		}
	}

	// Zabezpieczenie na wypadek, gdyby nie podano żadnej klasy lub żadnego punktu
	if (ValidClasses.Num() == 0 || ValidPoints.Num() == 0)
	{
		UE_LOG(LogTemp, Warning, TEXT("SpawnRandomZombieAtRandomPoint: Brak poprawnych klas Zombie lub punktow spawnu!"));
		return nullptr;
	}

	// Ograniczenie zgodnie z założeniem (maksymalnie pierwsze 4 elementy, jeśli ktoś doda więcej)
	const int32 MaxClasses = FMath::Min(ValidClasses.Num(), 4);
	const int32 MaxPoints = FMath::Min(ValidPoints.Num(), 4);

	// Wylosuj klasę przeciwnika oraz punkt na levelu
	const int32 RandomClassIndex = FMath::RandRange(0, MaxClasses - 1);
	const int32 RandomPointIndex = FMath::RandRange(0, MaxPoints - 1);

	TSubclassOf<AActor> ChosenClass = ValidClasses[RandomClassIndex];
	AActor* ChosenPoint = ValidPoints[RandomPointIndex];

	// Pobierz pozycję i rotację wybranego punktu z levelu
	FVector SpawnLocation = ChosenPoint->GetActorLocation();
	SpawnLocation.Z += ZOffset;
	const FRotator SpawnRotation = ChosenPoint->GetActorRotation();

	// Ustaw parametry spawnu (wymuś pojawienie się nawet przy drobnej kolizji)
	FActorSpawnParameters SpawnParams;
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

	return World->SpawnActor<AActor>(ChosenClass, SpawnLocation, SpawnRotation, SpawnParams);
}

class FMyZombieSpawningPointsModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("MyZombieSpawningPoints plugin started"));
	}

	virtual void ShutdownModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("MyZombieSpawningPoints plugin stopped"));
	}
};

IMPLEMENT_MODULE(FMyZombieSpawningPointsModule, MyZombieSpawningPoints)