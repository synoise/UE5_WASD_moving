// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SpawnDifficultyLibrary.generated.h"

UCLASS()
class ZOMBIE_APOCALYPSE_API USpawnDifficultyLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/**
	 * Spawn interval in seconds for a difficulty stage. Stage 1 returns InitialInterval,
	 * each next stage subtracts DecreasePerStage, and the result never drops below MinimumInterval.
	 * Stage < 1 counts as 1, a negative DecreasePerStage counts as 0, and the result is at least 0.1 s.
	 */
	UFUNCTION(BlueprintPure, Category = "Difficulty")
	static float GetSpawnIntervalForStage(int32 Stage, float InitialInterval, float DecreasePerStage, float MinimumInterval);
};
