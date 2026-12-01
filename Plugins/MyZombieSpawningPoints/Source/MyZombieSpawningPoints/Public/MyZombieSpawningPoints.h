#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "MyZombieSpawningPoints.generated.h"

/** Narzędzia pluginu MyZombieSpawningPoints dostępne w Blueprintach. */
UCLASS()
class MYZOMBIESPAWNINGPOINTS_API UMyZombieSpawningPoints : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Łączy dwa stringi i zwraca jeden wynikowy string. */
	UFUNCTION(BlueprintPure, Category = "Zombie Spawning Points|Strings")
	static FString CombineStrings(const FString& FirstString, const FString& SecondString);
};
