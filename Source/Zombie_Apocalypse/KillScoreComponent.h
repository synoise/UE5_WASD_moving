// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "KillScoreComponent.generated.h"

/**
 * Kill count and score for the current session.
 * It does not detect deaths: call RegisterEnemyDefeated once for every confirmed kill.
 */
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class ZOMBIE_APOCALYPSE_API UKillScoreComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UKillScoreComponent();

	/** Call once per confirmed kill, not per hit. Negative Points count as 0. */
	UFUNCTION(BlueprintCallable, Category = "Score")
	void RegisterEnemyDefeated(int32 Points = 100);

	UFUNCTION(BlueprintCallable, Category = "Score")
	void ResetSession();

	UFUNCTION(BlueprintPure, Category = "Score")
	int32 GetDefeatedEnemies() const { return DefeatedEnemies; }

	UFUNCTION(BlueprintPure, Category = "Score")
	int32 GetScore() const { return Score; }

protected:
	UPROPERTY(VisibleInstanceOnly, Category = "Score")
	int32 DefeatedEnemies = 0;

	UPROPERTY(VisibleInstanceOnly, Category = "Score")
	int32 Score = 0;
};
