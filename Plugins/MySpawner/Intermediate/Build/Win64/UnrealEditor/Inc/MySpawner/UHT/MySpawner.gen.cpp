// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MySpawner.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeMySpawner() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_MySpawner(ETypeConstructPhase);
MYSPAWNER_API UClass* Z_Construct_UClass_UMySpawner(ETypeConstructPhase);
MYSPAWNER_API UClass* Z_Construct_UClass_UMySpawner(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UMySpawner Function CombineStrings ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMySpawner_CombineStrings_Statics
struct UHT_STATICS
{
	struct MySpawner_eventCombineStrings_Parms
	{
		FString FirstString;
		FString SecondString;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MySpawner|String" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xc5\x81\xc4\x85""czy dwa stringi i zwraca jeden wynikowy string. */" },
#endif
		{ "ModuleRelativePath", "Public/MySpawner.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xc5\x81\xc4\x85""czy dwa stringi i zwraca jeden wynikowy string." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FirstString_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondString_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CombineStrings constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_FirstString;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SecondString;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CombineStrings constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CombineStrings Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FirstString = { "FirstString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(MySpawner_eventCombineStrings_Parms, FirstString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FirstString_MetaData), NewProp_FirstString_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SecondString = { "SecondString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(MySpawner_eventCombineStrings_Parms, SecondString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondString_MetaData), NewProp_SecondString_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(MySpawner_eventCombineStrings_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FirstString,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SecondString,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CombineStrings Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMySpawner, nullptr, "CombineStrings", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MySpawner_eventCombineStrings_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MySpawner_eventCombineStrings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMySpawner_CombineStrings(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMySpawner::execCombineStrings)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FirstString);
	P_GET_PROPERTY(FStrProperty,Z_Param_SecondString);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UMySpawner::CombineStrings(Z_Param_FirstString,Z_Param_SecondString);
	P_NATIVE_END;
}
// ********** End Class UMySpawner Function CombineStrings *****************************************

// ********** Begin Class UMySpawner ***************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UMySpawner_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Funkcje pomocnicze pluginu MySpawner dost\xc4\x99pne w Blueprintach. */" },
#endif
		{ "IncludePath", "MySpawner.h" },
		{ "ModuleRelativePath", "Public/MySpawner.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Funkcje pomocnicze pluginu MySpawner dost\xc4\x99pne w Blueprintach." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UMySpawner constinit property declarations *******************************
// ********** End Class UMySpawner constinit property declarations *********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CombineStrings"), .Pointer = &UMySpawner::execCombineStrings },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMySpawner_CombineStrings, "CombineStrings" }, // 2b048508fe5e7215bad632692b6a354ada6d6d28
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMySpawner>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_MySpawner,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UMySpawner,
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
static void UMySpawner_StaticRegisterNativesUMySpawner()
{
	UClass* Class = UMySpawner::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UMySpawner;
UClass* Z_Construct_UClass_UMySpawner(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UMySpawner;
		if (!Z_Registration_Info_UClass_UMySpawner.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("MySpawner"),
				Z_Registration_Info_UClass_UMySpawner.InnerSingleton,
				UMySpawner_StaticRegisterNativesUMySpawner,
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
		return Z_Registration_Info_UClass_UMySpawner.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UMySpawner.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMySpawner.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UMySpawner.OuterSingleton;
}
#undef UHT_STATICS
UMySpawner::UMySpawner(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMySpawner);
UMySpawner::~UMySpawner() {}
// ********** End Class UMySpawner *****************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_piotr_RiderProjects_UE5_ZOMBIE_Plugins_MySpawner_Source_MySpawner_Public_MySpawner_h__Script_MySpawner_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMySpawner, TEXT("UMySpawner"), &Z_Registration_Info_UClass_UMySpawner, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMySpawner), 1777719943U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_piotr_RiderProjects_UE5_ZOMBIE_Plugins_MySpawner_Source_MySpawner_Public_MySpawner_h__Script_MySpawner_726ec352dc04e076839a970dc14cbad50c109a8c{
	TEXT("/Script/MySpawner"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
