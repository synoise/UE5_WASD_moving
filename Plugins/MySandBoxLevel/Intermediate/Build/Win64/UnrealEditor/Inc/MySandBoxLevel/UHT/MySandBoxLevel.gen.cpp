// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MySandBoxLevel.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeMySandBoxLevel() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_MySandBoxLevel(ETypeConstructPhase);
MYSANDBOXLEVEL_API UClass* Z_Construct_UClass_UMySandBoxLevelBPLibrary(ETypeConstructPhase);
MYSANDBOXLEVEL_API UClass* Z_Construct_UClass_UMySandBoxLevelBPLibrary(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UMySandBoxLevelBPLibrary Function SandBoxFloor ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMySandBoxLevelBPLibrary_SandBoxFloor_Statics
struct UHT_STATICS
{
	struct MySandBoxLevelBPLibrary_eventSandBoxFloor_Parms
	{
		AActor* Player;
		AActor* Cube;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SandBox Level" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Tworzy 8 kopii pod\xc5\x82ogi dooko\xc5\x82""a centralnego Cube (wywo\xc5\x82""aj w BeginPlay). */" },
#endif
		{ "ModuleRelativePath", "Public/MySandBoxLevel.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Tworzy 8 kopii pod\xc5\x82ogi dooko\xc5\x82""a centralnego Cube (wywo\xc5\x82""aj w BeginPlay)." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SandBoxFloor constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Player;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Cube;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SandBoxFloor constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SandBoxFloor Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(MySandBoxLevelBPLibrary_eventSandBoxFloor_Parms, Player), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Cube = { "Cube", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(MySandBoxLevelBPLibrary_eventSandBoxFloor_Parms, Cube), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cube,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SandBoxFloor Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMySandBoxLevelBPLibrary, nullptr, "SandBoxFloor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MySandBoxLevelBPLibrary_eventSandBoxFloor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MySandBoxLevelBPLibrary_eventSandBoxFloor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMySandBoxLevelBPLibrary_SandBoxFloor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMySandBoxLevelBPLibrary::execSandBoxFloor)
{
	P_GET_OBJECT(AActor,Z_Param_Player);
	P_GET_OBJECT(AActor,Z_Param_Cube);
	P_FINISH;
	P_NATIVE_BEGIN;
	UMySandBoxLevelBPLibrary::SandBoxFloor(Z_Param_Player,Z_Param_Cube);
	P_NATIVE_END;
}
// ********** End Class UMySandBoxLevelBPLibrary Function SandBoxFloor *****************************

// ********** Begin Class UMySandBoxLevelBPLibrary Function UpdateSandBoxFloor *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMySandBoxLevelBPLibrary_UpdateSandBoxFloor_Statics
struct UHT_STATICS
{
	struct MySandBoxLevelBPLibrary_eventUpdateSandBoxFloor_Parms
	{
		AActor* Player;
		AActor* Cube;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "SandBox Level" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Przesuwa tylko te p\xc5\x82yty, kt\xc3\xb3re musz\xc4\x85 zmieni\xc4\x87 miejsce wok\xc3\xb3\xc5\x82 gracza (wywo\xc5\x82""aj w Tick). */" },
#endif
		{ "ModuleRelativePath", "Public/MySandBoxLevel.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Przesuwa tylko te p\xc5\x82yty, kt\xc3\xb3re musz\xc4\x85 zmieni\xc4\x87 miejsce wok\xc3\xb3\xc5\x82 gracza (wywo\xc5\x82""aj w Tick)." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateSandBoxFloor constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Player;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Cube;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UpdateSandBoxFloor constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UpdateSandBoxFloor Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Player = { "Player", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(MySandBoxLevelBPLibrary_eventUpdateSandBoxFloor_Parms, Player), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Cube = { "Cube", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(MySandBoxLevelBPLibrary_eventUpdateSandBoxFloor_Parms, Cube), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Player,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cube,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UpdateSandBoxFloor Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMySandBoxLevelBPLibrary, nullptr, "UpdateSandBoxFloor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MySandBoxLevelBPLibrary_eventUpdateSandBoxFloor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MySandBoxLevelBPLibrary_eventUpdateSandBoxFloor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMySandBoxLevelBPLibrary_UpdateSandBoxFloor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMySandBoxLevelBPLibrary::execUpdateSandBoxFloor)
{
	P_GET_OBJECT(AActor,Z_Param_Player);
	P_GET_OBJECT(AActor,Z_Param_Cube);
	P_FINISH;
	P_NATIVE_BEGIN;
	UMySandBoxLevelBPLibrary::UpdateSandBoxFloor(Z_Param_Player,Z_Param_Cube);
	P_NATIVE_END;
}
// ********** End Class UMySandBoxLevelBPLibrary Function UpdateSandBoxFloor ***********************

// ********** Begin Class UMySandBoxLevelBPLibrary *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UMySandBoxLevelBPLibrary_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "MySandBoxLevel.h" },
		{ "ModuleRelativePath", "Public/MySandBoxLevel.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMySandBoxLevelBPLibrary constinit property declarations *****************
// ********** End Class UMySandBoxLevelBPLibrary constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SandBoxFloor"), .Pointer = &UMySandBoxLevelBPLibrary::execSandBoxFloor },
		{ .NameUTF8 = UTF8TEXT("UpdateSandBoxFloor"), .Pointer = &UMySandBoxLevelBPLibrary::execUpdateSandBoxFloor },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMySandBoxLevelBPLibrary_SandBoxFloor, "SandBoxFloor" }, // 22dc500fd90fe5096c47725782922144e3ad8d90
		{ &Z_Construct_UFunction_UMySandBoxLevelBPLibrary_UpdateSandBoxFloor, "UpdateSandBoxFloor" }, // 9fa4e1412c51cb6bc4105d80079947ec83e1005d
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMySandBoxLevelBPLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_MySandBoxLevel,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UMySandBoxLevelBPLibrary,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UMySandBoxLevelBPLibrary_StaticRegisterNativesUMySandBoxLevelBPLibrary()
{
	UClass* Class = UMySandBoxLevelBPLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary;
UClass* Z_Construct_UClass_UMySandBoxLevelBPLibrary(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UMySandBoxLevelBPLibrary;
		if (!Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("MySandBoxLevelBPLibrary"),
				Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary.InnerSingleton,
				UMySandBoxLevelBPLibrary_StaticRegisterNativesUMySandBoxLevelBPLibrary,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary.OuterSingleton;
}
#undef UHT_STATICS
UMySandBoxLevelBPLibrary::UMySandBoxLevelBPLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMySandBoxLevelBPLibrary);
UMySandBoxLevelBPLibrary::~UMySandBoxLevelBPLibrary() {}
// ********** End Class UMySandBoxLevelBPLibrary ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_piotr_RiderProjects_UE5_ZOMBIE_Plugins_MySandBoxLevel_Source_MySandBoxLevel_Public_MySandBoxLevel_h__Script_MySandBoxLevel_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMySandBoxLevelBPLibrary, TEXT("UMySandBoxLevelBPLibrary"), &Z_Registration_Info_UClass_UMySandBoxLevelBPLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMySandBoxLevelBPLibrary), 3411263233U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_piotr_RiderProjects_UE5_ZOMBIE_Plugins_MySandBoxLevel_Source_MySandBoxLevel_Public_MySandBoxLevel_h__Script_MySandBoxLevel_430201bec30a4b8440f6511acbf07ef58e7f7b7e{
	TEXT("/Script/MySandBoxLevel"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
