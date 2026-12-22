// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MinogameAction/Actor/PhysicsBullet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePhysicsBullet() {}
// Cross Module References
	MINOGAMEACTION_API UClass* Z_Construct_UClass_APhysicsBullet_NoRegister();
	MINOGAMEACTION_API UClass* Z_Construct_UClass_APhysicsBullet();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_MinogameAction();
	ENGINE_API UClass* Z_Construct_UClass_USphereComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UProjectileMovementComponent_NoRegister();
// End Cross Module References
	void APhysicsBullet::StaticRegisterNativesAPhysicsBullet()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APhysicsBullet);
	UClass* Z_Construct_UClass_APhysicsBullet_NoRegister()
	{
		return APhysicsBullet::StaticClass();
	}
	struct Z_Construct_UClass_APhysicsBullet_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_m_pCollision_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_m_pCollision;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_m_pMesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_m_pMesh;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_m_pProjectileMovement_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_m_pProjectileMovement;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APhysicsBullet_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_MinogameAction,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APhysicsBullet_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Actor/PhysicsBullet.h" },
		{ "ModuleRelativePath", "Actor/PhysicsBullet.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pCollision_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actor/PhysicsBullet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pCollision = { "m_pCollision", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APhysicsBullet, m_pCollision), Z_Construct_UClass_USphereComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pCollision_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pCollision_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pMesh_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actor/PhysicsBullet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pMesh = { "m_pMesh", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APhysicsBullet, m_pMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pMesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pMesh_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pProjectileMovement_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Actor/PhysicsBullet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pProjectileMovement = { "m_pProjectileMovement", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APhysicsBullet, m_pProjectileMovement), Z_Construct_UClass_UProjectileMovementComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pProjectileMovement_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pProjectileMovement_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APhysicsBullet_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pCollision,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pMesh,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APhysicsBullet_Statics::NewProp_m_pProjectileMovement,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_APhysicsBullet_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APhysicsBullet>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_APhysicsBullet_Statics::ClassParams = {
		&APhysicsBullet::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_APhysicsBullet_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_APhysicsBullet_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_APhysicsBullet_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APhysicsBullet_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APhysicsBullet()
	{
		if (!Z_Registration_Info_UClass_APhysicsBullet.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APhysicsBullet.OuterSingleton, Z_Construct_UClass_APhysicsBullet_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_APhysicsBullet.OuterSingleton;
	}
	template<> MINOGAMEACTION_API UClass* StaticClass<APhysicsBullet>()
	{
		return APhysicsBullet::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(APhysicsBullet);
	struct Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_PhysicsBullet_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_PhysicsBullet_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_APhysicsBullet, APhysicsBullet::StaticClass, TEXT("APhysicsBullet"), &Z_Registration_Info_UClass_APhysicsBullet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APhysicsBullet), 2796734575U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_PhysicsBullet_h_3499849863(TEXT("/Script/MinogameAction"),
		Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_PhysicsBullet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MinogameAction_Source_MinogameAction_Actor_PhysicsBullet_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
