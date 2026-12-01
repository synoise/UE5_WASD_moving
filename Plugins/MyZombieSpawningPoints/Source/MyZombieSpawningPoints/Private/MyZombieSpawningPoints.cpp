#include "MyZombieSpawningPoints.h"

#include "Modules/ModuleManager.h"

FString UMyZombieSpawningPoints::CombineStrings(const FString& FirstString, const FString& SecondString)
{
	return FirstString + SecondString;
}

class FMyZombieSpawningPointsModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("MyZombieSpawningPoints plugin started"));
	}

	virtual void ShutdownModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("MyZombieSpawningPoints plugin stopped"));
	}
};

IMPLEMENT_MODULE(FMyZombieSpawningPointsModule, MyZombieSpawningPoints)
