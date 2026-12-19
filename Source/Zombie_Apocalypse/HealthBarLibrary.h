// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "HealthBarLibrary.generated.h"

UCLASS()
class ZOMBIE_APOCALYPSE_API UHealthBarLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** CurrentHealth / MaxHealth clamped to 0..1, for ProgressBar.Percent. Returns 0 when MaxHealth <= 0. */
	UFUNCTION(BlueprintPure, Category = "UI|Health")
	static float GetHealthBarPercent(float CurrentHealth, float MaxHealth);
};
