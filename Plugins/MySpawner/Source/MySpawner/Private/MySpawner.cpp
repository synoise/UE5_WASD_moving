#include "MySpawner.h"

#include "Modules/ModuleManager.h"

FString UMySpawner::CombineStrings(const FString& FirstString, const FString& SecondString)
{
	return FirstString + SecondString;
}

IMPLEMENT_MODULE(FDefaultModuleImpl, MySpawner)

