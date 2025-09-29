// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "EvolvingMazeEscape/EvolvingMazeEscapeGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEvolvingMazeEscapeGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
EVOLVINGMAZEESCAPE_API UClass* Z_Construct_UClass_AEvolvingMazeEscapeGameMode();
EVOLVINGMAZEESCAPE_API UClass* Z_Construct_UClass_AEvolvingMazeEscapeGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_EvolvingMazeEscape();
// End Cross Module References

// Begin Class AEvolvingMazeEscapeGameMode
void AEvolvingMazeEscapeGameMode::StaticRegisterNativesAEvolvingMazeEscapeGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AEvolvingMazeEscapeGameMode);
UClass* Z_Construct_UClass_AEvolvingMazeEscapeGameMode_NoRegister()
{
	return AEvolvingMazeEscapeGameMode::StaticClass();
}
struct Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "EvolvingMazeEscapeGameMode.h" },
		{ "ModuleRelativePath", "EvolvingMazeEscapeGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEvolvingMazeEscapeGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_EvolvingMazeEscape,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics::ClassParams = {
	&AEvolvingMazeEscapeGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AEvolvingMazeEscapeGameMode()
{
	if (!Z_Registration_Info_UClass_AEvolvingMazeEscapeGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AEvolvingMazeEscapeGameMode.OuterSingleton, Z_Construct_UClass_AEvolvingMazeEscapeGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AEvolvingMazeEscapeGameMode.OuterSingleton;
}
template<> EVOLVINGMAZEESCAPE_API UClass* StaticClass<AEvolvingMazeEscapeGameMode>()
{
	return AEvolvingMazeEscapeGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AEvolvingMazeEscapeGameMode);
AEvolvingMazeEscapeGameMode::~AEvolvingMazeEscapeGameMode() {}
// End Class AEvolvingMazeEscapeGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_EvolvingMazeEscape_Source_EvolvingMazeEscape_EvolvingMazeEscapeGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AEvolvingMazeEscapeGameMode, AEvolvingMazeEscapeGameMode::StaticClass, TEXT("AEvolvingMazeEscapeGameMode"), &Z_Registration_Info_UClass_AEvolvingMazeEscapeGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AEvolvingMazeEscapeGameMode), 2604396660U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_EvolvingMazeEscape_Source_EvolvingMazeEscape_EvolvingMazeEscapeGameMode_h_1369470687(TEXT("/Script/EvolvingMazeEscape"),
	Z_CompiledInDeferFile_FID_EvolvingMazeEscape_Source_EvolvingMazeEscape_EvolvingMazeEscapeGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_EvolvingMazeEscape_Source_EvolvingMazeEscape_EvolvingMazeEscapeGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
