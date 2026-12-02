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

	/** Dodaje dwie liczby zmiennoprzecinkowe i zwraca ich sumę. */
	UFUNCTION(BlueprintPure, Category = "Zombie Spawning Points|Math")
	static float AddFloats(float FirstNumber, float SecondNumber);

	/**
	 * Spawnuje losowo wybranego przeciwnika z listy klas w losowym punkcie z listy aktorów na scenie.
	 * @param WorldContextObject Kontekst świata (w Blueprintach podpina się automatycznie).
	 * @param ZombieClasses Lista od 1 do 4 klas Blueprintów Zombie wybranych z Content Browsera.
	 * @param SpawnPoints Lista od 1 do 4 obiektów (aktorów) na levelu wyznaczających miejsca spawnu.
	 * @param ZOffset Dodatkowe przesunięcie w górę (np. 90.0), aby zombie nie utknął w podłodze.
	 * @return Zespawnowany aktor przeciwnika (lub nullptr w przypadku pustej listy).
	 */
	UFUNCTION(BlueprintCallable, Category = "Zombie Spawning Points|Spawner", meta = (WorldContext = "WorldContextObject"))
	static AActor* SpawnRandomZombieAtRandomPoint(
		const UObject* WorldContextObject,
		const TArray<TSubclassOf<AActor>>& ZombieClasses,
		const TArray<AActor*>& SpawnPoints,
		float ZOffset = 90.0f
	);
};