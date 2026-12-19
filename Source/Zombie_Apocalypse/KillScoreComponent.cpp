// Fill out your copyright notice in the Description page of Project Settings.

#include "KillScoreComponent.h"

UKillScoreComponent::UKillScoreComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UKillScoreComponent::RegisterEnemyDefeated(int32 Points)
{
	++DefeatedEnemies;
	Score += FMath::Max(Points, 0);
}

void UKillScoreComponent::ResetSession()
{
	DefeatedEnemies = 0;
	Score = 0;
}
