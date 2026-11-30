#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "MySpawner.generated.h"

/** Funkcje pomocnicze pluginu MySpawner dostępne w Blueprintach. */
UCLASS()
class MYSPAWNER_API UMySpawner : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Łączy dwa stringi i zwraca jeden wynikowy string. */
	UFUNCTION(BlueprintPure, Category = "MySpawner|String")
	static FString CombineStrings(const FString& FirstString, const FString& SecondString);
};

