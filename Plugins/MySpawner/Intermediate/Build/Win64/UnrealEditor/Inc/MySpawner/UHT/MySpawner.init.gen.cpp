// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMySpawner_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_MySpawner;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_MySpawner(ETypeConstructPhase)
	{
		if (!Z_Registration_Info_UPackage__Script_MySpawner.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/MySpawner",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0x7BD7EB88,
			0x002C0658,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_MySpawner.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_MySpawner.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_MySpawner(Z_Construct_UPackage__Script_MySpawner, TEXT("/Script/MySpawner"), Z_Registration_Info_UPackage__Script_MySpawner, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x7BD7EB88, 0x002C0658));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
