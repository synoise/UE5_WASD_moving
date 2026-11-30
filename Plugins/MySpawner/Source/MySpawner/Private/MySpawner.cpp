#include "MySpawner.h"

#include "Modules/ModuleManager.h"

FString UMySpawner::CombineStrings(const FString& FirstString, const FString& SecondString)
{
	return FirstString + SecondString;
}

class FMySpawnerModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("MySpawner plugin started"));
	}

	virtual void ShutdownModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("MySpawner plugin stopped"));
	}
};

IMPLEMENT_MODULE(FMySpawnerModule, MySpawner)
