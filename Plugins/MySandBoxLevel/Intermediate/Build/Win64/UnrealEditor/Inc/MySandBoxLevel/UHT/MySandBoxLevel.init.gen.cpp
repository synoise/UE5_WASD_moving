// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMySandBoxLevel_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_MySandBoxLevel;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_MySandBoxLevel(ETypeConstructPhase)
	{
		if (!Z_Registration_Info_UPackage__Script_MySandBoxLevel.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/MySandBoxLevel",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0xB03D1EA3,
			0x34E32E01,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_MySandBoxLevel.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_MySandBoxLevel.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_MySandBoxLevel(Z_Construct_UPackage__Script_MySandBoxLevel, TEXT("/Script/MySandBoxLevel"), Z_Registration_Info_UPackage__Script_MySandBoxLevel, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xB03D1EA3, 0x34E32E01));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
