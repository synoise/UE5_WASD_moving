#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "MySpawner.generated.h"

/** Narzędzia pomocnicze dostępne w BluePrintach. */
UCLASS()
class WASD_MOVING_API UMySpawner : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Łączy dwa teksty i zwraca jeden tekst. */
	UFUNCTION(BlueprintPure, Category = "String Utils", meta = (DisplayName = "Combine Strings"))
	static FString CombineStrings(const FString& FirstString, const FString& SecondString);
};
