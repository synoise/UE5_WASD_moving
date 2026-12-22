// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyZombieSpawningPoints.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeMyZombieSpawningPoints() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UClass(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_MyZombieSpawningPoints(ETypeConstructPhase);
MYZOMBIESPAWNINGPOINTS_API UClass* Z_Construct_UClass_UMyZombieSpawningPoints(ETypeConstructPhase);
MYZOMBIESPAWNINGPOINTS_API UClass* Z_Construct_UClass_UMyZombieSpawningPoints(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UMyZombieSpawningPoints Function AddFloats *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMyZombieSpawningPoints_AddFloats_Statics
struct UHT_STATICS
{
	struct MyZombieSpawningPoints_eventAddFloats_Parms
	{
		float FirstNumber;
		float SecondNumber;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Zombie Spawning Points|Math" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Dodaje dwie liczby zmiennoprzecinkowe i zwraca ich sum\xc4\x99. */" },
#endif
		{ "ModuleRelativePath", "Public/MyZombieSpawningPoints.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Dodaje dwie liczby zmiennoprzecinkowe i zwraca ich sum\xc4\x99." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function AddFloats constinit property declarations *****************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FirstNumber;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SecondNumber;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddFloats constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddFloats Property Definitions ****************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FirstNumber = { "FirstNumber", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventAddFloats_Parms, FirstNumber), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_SecondNumber = { "SecondNumber", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventAddFloats_Parms, SecondNumber), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventAddFloats_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FirstNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SecondNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AddFloats Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMyZombieSpawningPoints, nullptr, "AddFloats", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MyZombieSpawningPoints_eventAddFloats_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MyZombieSpawningPoints_eventAddFloats_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMyZombieSpawningPoints_AddFloats(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMyZombieSpawningPoints::execAddFloats)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FirstNumber);
	P_GET_PROPERTY(FFloatProperty,Z_Param_SecondNumber);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UMyZombieSpawningPoints::AddFloats(Z_Param_FirstNumber,Z_Param_SecondNumber);
	P_NATIVE_END;
}
// ********** End Class UMyZombieSpawningPoints Function AddFloats *********************************

// ********** Begin Class UMyZombieSpawningPoints Function CombineStrings **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMyZombieSpawningPoints_CombineStrings_Statics
struct UHT_STATICS
{
	struct MyZombieSpawningPoints_eventCombineStrings_Parms
	{
		FString FirstString;
		FString SecondString;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Zombie Spawning Points|Strings" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xc5\x81\xc4\x85""czy dwa stringi i zwraca jeden wynikowy string. */" },
#endif
		{ "ModuleRelativePath", "Public/MyZombieSpawningPoints.h" },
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FirstString = { "FirstString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventCombineStrings_Parms, FirstString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FirstString_MetaData), NewProp_FirstString_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SecondString = { "SecondString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventCombineStrings_Parms, SecondString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondString_MetaData), NewProp_SecondString_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventCombineStrings_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FirstString,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SecondString,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CombineStrings Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMyZombieSpawningPoints, nullptr, "CombineStrings", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MyZombieSpawningPoints_eventCombineStrings_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MyZombieSpawningPoints_eventCombineStrings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMyZombieSpawningPoints_CombineStrings(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMyZombieSpawningPoints::execCombineStrings)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FirstString);
	P_GET_PROPERTY(FStrProperty,Z_Param_SecondString);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UMyZombieSpawningPoints::CombineStrings(Z_Param_FirstString,Z_Param_SecondString);
	P_NATIVE_END;
}
// ********** End Class UMyZombieSpawningPoints Function CombineStrings ****************************

// ********** Begin Class UMyZombieSpawningPoints Function SpawnRandomZombieAtRandomPoint **********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMyZombieSpawningPoints_SpawnRandomZombieAtRandomPoint_Statics
struct UHT_STATICS
{
	struct MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms
	{
		const UObject* WorldContextObject;
		TArray<TSubclassOf<AActor>> ZombieClasses;
		TArray<AActor*> SpawnPoints;
		float ZOffset;
		AActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Zombie Spawning Points|Spawner" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Spawnuje losowo wybranego przeciwnika z listy klas w losowym punkcie z listy aktor\xc3\xb3w na scenie.\n\x09 * @param WorldContextObject Kontekst \xc5\x9bwiata (w Blueprintach podpina si\xc4\x99 automatycznie).\n\x09 * @param ZombieClasses Lista od 1 do 4 klas Blueprint\xc3\xb3w Zombie wybranych z Content Browsera.\n\x09 * @param SpawnPoints Lista od 1 do 4 obiekt\xc3\xb3w (aktor\xc3\xb3w) na levelu wyznaczaj\xc4\x85""cych miejsca spawnu.\n\x09 * @param ZOffset Dodatkowe przesuni\xc4\x99""cie w g\xc3\xb3r\xc4\x99 (np. 90.0), aby zombie nie utkn\xc4\x85\xc5\x82 w pod\xc5\x82odze.\n\x09 * @return Zespawnowany aktor przeciwnika (lub nullptr w przypadku pustej listy).\n\x09 */" },
#endif
		{ "CPP_Default_ZOffset", "90.000000" },
		{ "ModuleRelativePath", "Public/MyZombieSpawningPoints.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Spawnuje losowo wybranego przeciwnika z listy klas w losowym punkcie z listy aktor\xc3\xb3w na scenie.\n@param WorldContextObject Kontekst \xc5\x9bwiata (w Blueprintach podpina si\xc4\x99 automatycznie).\n@param ZombieClasses Lista od 1 do 4 klas Blueprint\xc3\xb3w Zombie wybranych z Content Browsera.\n@param SpawnPoints Lista od 1 do 4 obiekt\xc3\xb3w (aktor\xc3\xb3w) na levelu wyznaczaj\xc4\x85""cych miejsca spawnu.\n@param ZOffset Dodatkowe przesuni\xc4\x99""cie w g\xc3\xb3r\xc4\x99 (np. 90.0), aby zombie nie utkn\xc4\x85\xc5\x82 w pod\xc5\x82odze.\n@return Zespawnowany aktor przeciwnika (lub nullptr w przypadku pustej listy)." },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ZombieClasses_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnPoints_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SpawnRandomZombieAtRandomPoint constinit property declarations ********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ZombieClasses_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ZombieClasses;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnPoints_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SpawnPoints;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ZOffset;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SpawnRandomZombieAtRandomPoint constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SpawnRandomZombieAtRandomPoint Property Definitions *******************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_ZombieClasses_Inner = { "ZombieClasses", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ZombieClasses = { "ZombieClasses", nullptr, (EPropertyFlags)0x0014000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms, ZombieClasses), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ZombieClasses_MetaData), NewProp_ZombieClasses_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SpawnPoints_Inner = { "SpawnPoints", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_SpawnPoints = { "SpawnPoints", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms, SpawnPoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnPoints_MetaData), NewProp_SpawnPoints_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ZOffset = { "ZOffset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms, ZOffset), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms, ReturnValue), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ZombieClasses_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ZombieClasses,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpawnPoints_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpawnPoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ZOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SpawnRandomZombieAtRandomPoint Property Definitions *********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMyZombieSpawningPoints, nullptr, "SpawnRandomZombieAtRandomPoint", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MyZombieSpawningPoints_eventSpawnRandomZombieAtRandomPoint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMyZombieSpawningPoints_SpawnRandomZombieAtRandomPoint(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMyZombieSpawningPoints::execSpawnRandomZombieAtRandomPoint)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_TARRAY_REF(TSubclassOf<AActor>,Z_Param_Out_ZombieClasses);
	P_GET_TARRAY_REF(AActor*,Z_Param_Out_SpawnPoints);
	P_GET_PROPERTY(FFloatProperty,Z_Param_ZOffset);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(AActor**)Z_Param__Result=UMyZombieSpawningPoints::SpawnRandomZombieAtRandomPoint(Z_Param_WorldContextObject,Z_Param_Out_ZombieClasses,Z_Param_Out_SpawnPoints,Z_Param_ZOffset);
	P_NATIVE_END;
}
// ********** End Class UMyZombieSpawningPoints Function SpawnRandomZombieAtRandomPoint ************

// ********** Begin Class UMyZombieSpawningPoints **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UMyZombieSpawningPoints_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Narz\xc4\x99""dzia pluginu MyZombieSpawningPoints dost\xc4\x99pne w Blueprintach. */" },
#endif
		{ "IncludePath", "MyZombieSpawningPoints.h" },
		{ "ModuleRelativePath", "Public/MyZombieSpawningPoints.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Narz\xc4\x99""dzia pluginu MyZombieSpawningPoints dost\xc4\x99pne w Blueprintach." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class UMyZombieSpawningPoints constinit property declarations ******************
// ********** End Class UMyZombieSpawningPoints constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddFloats"), .Pointer = &UMyZombieSpawningPoints::execAddFloats },
		{ .NameUTF8 = UTF8TEXT("CombineStrings"), .Pointer = &UMyZombieSpawningPoints::execCombineStrings },
		{ .NameUTF8 = UTF8TEXT("SpawnRandomZombieAtRandomPoint"), .Pointer = &UMyZombieSpawningPoints::execSpawnRandomZombieAtRandomPoint },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMyZombieSpawningPoints_AddFloats, "AddFloats" }, // cfdaf06b47fc9338a8595ae3e41c277b735c0245
		{ &Z_Construct_UFunction_UMyZombieSpawningPoints_CombineStrings, "CombineStrings" }, // 6c0eb2046b76d7ea93def0b04ba4ea07895501c6
		{ &Z_Construct_UFunction_UMyZombieSpawningPoints_SpawnRandomZombieAtRandomPoint, "SpawnRandomZombieAtRandomPoint" }, // 2908776f83e819438b298dde398134a7d93163c4
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMyZombieSpawningPoints>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_MyZombieSpawningPoints,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UMyZombieSpawningPoints,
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
static void UMyZombieSpawningPoints_StaticRegisterNativesUMyZombieSpawningPoints()
{
	UClass* Class = UMyZombieSpawningPoints::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UMyZombieSpawningPoints;
UClass* Z_Construct_UClass_UMyZombieSpawningPoints(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UMyZombieSpawningPoints;
		if (!Z_Registration_Info_UClass_UMyZombieSpawningPoints.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("MyZombieSpawningPoints"),
				Z_Registration_Info_UClass_UMyZombieSpawningPoints.InnerSingleton,
				UMyZombieSpawningPoints_StaticRegisterNativesUMyZombieSpawningPoints,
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
		return Z_Registration_Info_UClass_UMyZombieSpawningPoints.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UMyZombieSpawningPoints.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMyZombieSpawningPoints.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UMyZombieSpawningPoints.OuterSingleton;
}
#undef UHT_STATICS
UMyZombieSpawningPoints::UMyZombieSpawningPoints(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMyZombieSpawningPoints);
UMyZombieSpawningPoints::~UMyZombieSpawningPoints() {}
// ********** End Class UMyZombieSpawningPoints ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_piotr_RiderProjects_UE5_ZOMBIE_Plugins_MyZombieSpawningPoints_Source_MyZombieSpawningPoints_Public_MyZombieSpawningPoints_h__Script_MyZombieSpawningPoints_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMyZombieSpawningPoints, TEXT("UMyZombieSpawningPoints"), &Z_Registration_Info_UClass_UMyZombieSpawningPoints, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMyZombieSpawningPoints), 969986805U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_piotr_RiderProjects_UE5_ZOMBIE_Plugins_MyZombieSpawningPoints_Source_MyZombieSpawningPoints_Public_MyZombieSpawningPoints_h__Script_MyZombieSpawningPoints_c3fbda499e73f3429ee7641c16b731d30ecef93c{
	TEXT("/Script/MyZombieSpawningPoints"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
