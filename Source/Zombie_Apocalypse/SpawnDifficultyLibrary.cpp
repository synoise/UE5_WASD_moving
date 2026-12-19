// Fill out your copyright notice in the Description page of Project Settings.

#include "SpawnDifficultyLibrary.h"

float USpawnDifficultyLibrary::GetSpawnIntervalForStage(int32 Stage, float InitialInterval, float DecreasePerStage, float MinimumInterval)
{
	// Keeps the result positive even when MinimumInterval is 0 or negative.
	constexpr float LowestInterval = 0.1f;

	const float Minimum = FMath::Max(MinimumInterval, LowestInterval);
	const float Decrease = FMath::Max(DecreasePerStage, 0.0f);
	const int32 StagesAfterFirst = FMath::Max(Stage, 1) - 1;

	return FMath::Max(InitialInterval - StagesAfterFirst * Decrease, Minimum);
}
