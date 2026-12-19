// Fill out your copyright notice in the Description page of Project Settings.

#include "HealthBarLibrary.h"

float UHealthBarLibrary::GetHealthBarPercent(float CurrentHealth, float MaxHealth)
{
	if (MaxHealth <= 0.0f)
	{
		return 0.0f;
	}

	return FMath::Clamp(CurrentHealth / MaxHealth, 0.0f, 1.0f);
}
