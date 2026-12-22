// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MinogameAction/Actor/Tullet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTullet() {}
// Cross Module References
	MINOGAMEACTION_API UClass* Z_Construct_UClass_ATullet_NoRegister();
	MINOGAMEACTION_API UClass* Z_Construct_UClass_ATullet();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_MinogameAction();
	ENGINE_API UClass* Z_Construct_UClass_URotatingMovementComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void ATullet::StaticRegisterNativesATullet()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATullet);
	UClass* Z_Construct_UClass_ATullet_NoRegister()
	{
		return ATullet::StaticClass();
	}
	struct Z_Construct_UClass_ATullet_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_m_pRotatingComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_m_pRotatingComponent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_m_pSMTulletBullet_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_m_pSMTulletBullet;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ATullet_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_MinogameAction,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATullet_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Actor/Tullet.h" },
		{ "ModuleRelativePath", "Actor/Tullet.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATullet_Statics::NewProp_m_pRotatingComponent_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actor/Tullet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_ATullet_Statics::NewProp_m_pRotatingComponent = { "m_pRotatingComponent", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ATullet, m_pRotatingComponent), Z_Construct_UClass_URotatingMovementComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ATullet_Statics::NewProp_m_pRotatingComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ATullet_Statics::NewProp_m_pRotatingComponent_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATullet_Statics::NewProp_m_pSMTulletBullet_MetaData[] = {
		{ "Category", "Tullet" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actor/Tullet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_ATullet_Statics::NewProp_m_pSMTulletBullet = { "m_pSMTulletBullet", nullptr, (EPropertyFlags)0x00240800000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ATullet, m_pSMTulletBullet), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ATullet_Statics::NewProp_m_pSMTulletBullet_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ATullet_Statics::NewProp_m_pSMTulletBullet_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATullet_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATullet_Statics::NewProp_m_pRotatingComponent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATullet_Statics::NewProp_m_pSMTulletBullet,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ATullet_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATullet>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ATullet_Statics::ClassParams = {
		&ATullet::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ATullet_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ATullet_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ATullet_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ATullet_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ATullet()
	{
		if (!Z_Registration_Info_UClass_ATullet.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATullet.OuterSingleton, Z_Construct_UClass_ATullet_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ATullet.OuterSingleton;
	}
	template<> MINOGAMEACTION_API UClass* StaticClass<ATullet>()
	{
		return ATullet::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ATullet);
	struct Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_Tullet_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_Tullet_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ATullet, ATullet::StaticClass, TEXT("ATullet"), &Z_Registration_Info_UClass_ATullet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATullet), 4185910533U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_Tullet_h_1178485506(TEXT("/Script/MinogameAction"),
		Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_Tullet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_Tullet_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
