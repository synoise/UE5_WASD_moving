#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Modules/ModuleManager.h"
#include "MySandBoxLevel.generated.h"

DECLARE_LOG_CATEGORY_EXTERN(LogMySandBoxLevel, Log, All);

class FMySandBoxLevelModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};

UCLASS()
class MYSANDBOXLEVEL_API UMySandBoxLevelBPLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Tworzy 8 kopii podłogi dookoła centralnego Cube (wywołaj w BeginPlay). */
	UFUNCTION(BlueprintCallable, Category = "SandBox Level")
	static void SandBoxFloor(AActor* Player, AActor* Cube);

	/** Przesuwa tylko te płyty, które muszą zmienić miejsce wokół gracza (wywołaj w Tick). */
	UFUNCTION(BlueprintCallable, Category = "SandBox Level")
	static void UpdateSandBoxFloor(AActor* Player, AActor* Cube);

private:
	static AActor* AddFloor(AActor* SourceCube, int32 X, int32 Y, float SizeX, float SizeY);

	// Lista wszystkich 9 kafelków (indeks 0 = centralny Cube + 8 kopii)
	static TArray<TWeakObjectPtr<AActor>> FloorTiles;
	static float CachedSizeX;
	static float CachedSizeY;
	static float CachedZ;
};