#include "MySandBoxLevel.h"

#define LOCTEXT_NAMESPACE "FMySandBoxLevelModule"

DEFINE_LOG_CATEGORY(LogMySandBoxLevel);

void FMySandBoxLevelModule::StartupModule()
{
	UE_LOG(LogMySandBoxLevel, Log, TEXT("MySandBoxLevel plugin started"));
}

void FMySandBoxLevelModule::ShutdownModule()
{
	UE_LOG(LogMySandBoxLevel, Log, TEXT("MySandBoxLevel plugin stopped"));
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FMySandBoxLevelModule, MySandBoxLevel)

