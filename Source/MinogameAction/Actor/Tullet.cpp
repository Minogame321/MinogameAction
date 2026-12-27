// Fill out your copyright notice in the Description page of Project Settings.


#include "Tullet.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/RotatingMovementComponent.h"
#include "Components/TimelineComponent.h"
#include "../Util/DebugUtil.h"
#include "Bullet.h"

// Sets default values
ATullet::ATullet()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

 
    // .cpp コンストラクタ
    m_pTimeline = CreateDefaultSubobject<UTimelineComponent>(TEXT("Timeline"));

}

ATullet::~ATullet()
{
    GetWorldTimerManager().ClearTimer(m_sTimerHandle);
}

// Called when the game starts or when spawned
void ATullet::BeginPlay()
{
	Super::BeginPlay();

    TArray<UStaticMeshComponent*> MeshComponents;
    GetComponents<UStaticMeshComponent>(MeshComponents);
    for (UStaticMeshComponent* Mesh : MeshComponents) {
        if (Mesh->GetName() == TEXT("TulletBarrel")) {
            m_pSMTulletBarrel = static_cast<TObjectPtr<UStaticMeshComponent>>(Mesh);
            break;
        }
    }


    // タイムラインの処理
    if (m_pTimeline && m_pBarretSppedCurve && m_pBulletColorCurve) {
        // Barrel回転スピード
        FOnTimelineFloat Delegate;
        Delegate.BindDynamic(this, &ATullet::TimeLineTick);// Tick毎に行う関数登録
        m_pTimeline->AddInterpFloat(m_pBarretSppedCurve, Delegate);// 流すカーブの決定

        // 弾の色
        FOnTimelineLinearColor  DelegateBulletColor;
        DelegateBulletColor.BindDynamic(this, &ATullet::TimeLineColorTick);
        m_pTimeline->AddInterpLinearColor(m_pBulletColorCurve, DelegateBulletColor);

        m_pTimeline->SetLooping(true);
        m_pTimeline->SetTimelineLength(7.7f);// カーブの長さは4秒
        m_pTimeline->PlayFromStart();
    }


    // 0.1秒ごとに弾発射処理
    GetWorldTimerManager().SetTimer(
        m_sTimerHandle,
        this,
        &ATullet::GenerateBullet,
        0.1f, // 0.1秒毎
        true//繰り返し
    );

}

// Called every frame
void ATullet::Tick(float DeltaTime)
{

	FRotator CurrentRotation = GetActorRotation();

}


void ATullet::TimeLineTick(float fValue)
{
    if (!m_pSMTulletBarrel) {
        DebugUtil::Assert(false, "TulletBarrelが無い");
        return;
    }
    m_fBulletSpeed = fValue;

    FRotator BarrelRotation = m_pSMTulletBarrel->GetRelativeRotation();
    BarrelRotation.Roll += fValue;
    m_pSMTulletBarrel->SetRelativeRotation(BarrelRotation);
}

void ATullet::TimeLineColorTick(FLinearColor Color)
{
    m_sBulletColor = Color;
}

void ATullet::GenerateBullet()
{
    if (!GetWorld() || (m_fBulletSpeed < 100.0f) || !m_pSMTulletBarrel) {
        return;
    }

    // 生成
    ABullet* pBullet = GetWorld()->SpawnActor<ABullet>(
        m_pBulletClass,
        m_pSMTulletBarrel->GetComponentLocation(),
        m_pSMTulletBarrel->GetComponentRotation()
    );
    pBullet->SetColor(m_sBulletColor);
}
