// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MinogameAction/AI/BaseAIController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBaseAIController() {}
// Cross Module References
	MINOGAMEACTION_API UClass* Z_Construct_UClass_ABaseAIController_NoRegister();
	MINOGAMEACTION_API UClass* Z_Construct_UClass_ABaseAIController();
	AIMODULE_API UClass* Z_Construct_UClass_AAIController();
	UPackage* Z_Construct_UPackage__Script_MinogameAction();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
// End Cross Module References
	void ABaseAIController::StaticRegisterNativesABaseAIController()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ABaseAIController);
	UClass* Z_Construct_UClass_ABaseAIController_NoRegister()
	{
		return ABaseAIController::StaticClass();
	}
	struct Z_Construct_UClass_ABaseAIController_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_m_pTargetPoint_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_m_pTargetPoint;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ABaseAIController_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AAIController,
		(UObject* (*)())Z_Construct_UPackage__Script_MinogameAction,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABaseAIController_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "AI/BaseAIController.h" },
		{ "ModuleRelativePath", "AI/BaseAIController.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABaseAIController_Statics::NewProp_m_pTargetPoint_MetaData[] = {
		{ "Comment", "// \xe5\x90\x91\xe3\x81\x8b\xe3\x81\x86TargetPoint\n" },
		{ "ModuleRelativePath", "AI/BaseAIController.h" },
		{ "ToolTip", "\xe5\x90\x91\xe3\x81\x8b\xe3\x81\x86TargetPoint" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ABaseAIController_Statics::NewProp_m_pTargetPoint = { "m_pTargetPoint", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ABaseAIController, m_pTargetPoint), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ABaseAIController_Statics::NewProp_m_pTargetPoint_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ABaseAIController_Statics::NewProp_m_pTargetPoint_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ABaseAIController_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABaseAIController_Statics::NewProp_m_pTargetPoint,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ABaseAIController_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABaseAIController>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ABaseAIController_Statics::ClassParams = {
		&ABaseAIController::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ABaseAIController_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ABaseAIController_Statics::PropPointers),
		0,
		0x008002A4u,
		METADATA_PARAMS(Z_Construct_UClass_ABaseAIController_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ABaseAIController_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ABaseAIController()
	{
		if (!Z_Registration_Info_UClass_ABaseAIController.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ABaseAIController.OuterSingleton, Z_Construct_UClass_ABaseAIController_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ABaseAIController.OuterSingleton;
	}
	template<> MINOGAMEACTION_API UClass* StaticClass<ABaseAIController>()
	{
		return ABaseAIController::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ABaseAIController);
	struct Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_AI_BaseAIController_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_AI_BaseAIController_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ABaseAIController, ABaseAIController::StaticClass, TEXT("ABaseAIController"), &Z_Registration_Info_UClass_ABaseAIController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ABaseAIController), 450853137U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_AI_BaseAIController_h_724044910(TEXT("/Script/MinogameAction"),
		Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_AI_BaseAIController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_AI_BaseAIController_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
