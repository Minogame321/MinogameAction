// Fill out your copyright notice in the Description page of Project Settings.


#include "Door.h"
#include "Components/TimelineComponent.h"
#include "../Util/ComponentCollector.h"
#include "../Util/DebugUtil.h"
#include "Kismet/GameplayStatics.h"
#include "../Character/PlayerCharacter.h"


// Sets default values
ADoor::ADoor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;


	// .cpp コンストラクタ
    m_pTimeLine = CreateDefaultSubobject<UTimelineComponent>(TEXT("Timeline"));
}

// Called when the game starts or when spawned
void ADoor::BeginPlay()
{
	Super::BeginPlay();

    m_pLeftDoor = Cast<UStaticMeshComponent>(CComponentCollector().FindComponent(this, "LeftDoor"));
    m_pRightDoor = Cast<UStaticMeshComponent>(CComponentCollector().FindComponent(this, "RightDoor"));

    // タイムラインの準備
    DebugUtil::Assert(m_pTimeLine && m_pDoorCoordinationCurve,"No TimeLineImte");
    if (m_pTimeLine && m_pDoorCoordinationCurve) {
        // Barrel回転スピード
        FOnTimelineFloat Delegate;
        Delegate.BindDynamic(this, &ADoor::MoveDoor);// Tick毎に行う関数登録
        m_pTimeLine->AddInterpFloat(m_pDoorCoordinationCurve, Delegate);// 流すカーブの決定
        m_pTimeLine->SetTimelineLength(1.0f);
    }
}

void ADoor::OnSwitchChanged(bool bSwitchOn)
{
    if (!m_pTimeLine) {
        DebugUtil::Assert(false, "NoTimeline");
        return;
    }

    m_bOpen = bSwitchOn;
    if (m_bOpen) {
        m_pTimeLine->Play();
    }
    else {
        m_pTimeLine->Reverse();
    }
}

bool ADoor::IsSwitching()
{
    return m_pTimeLine->IsPlaying();
}



void ADoor::Tick(float DeltaTime)
{
}

void ADoor::MoveDoor(float fRatio)
{
    float DeltaTIme = UGameplayStatics::GetWorldDeltaSeconds(this); 
    int Direction = m_bOpen ? 1 : -1;

    if (!m_pRightDoor || !m_pLeftDoor) {
        DebugUtil::Assert(false, "No Door!");
        return;
    }

    FVector LeftDoorLocation = m_pLeftDoor->GetComponentLocation();
    LeftDoorLocation.Y += m_fDoorMoveAmount * fRatio * DeltaTIme * Direction;
    m_pLeftDoor->SetWorldLocation(LeftDoorLocation);

    FVector RightDoorLocation = m_pRightDoor->GetComponentLocation();
    RightDoorLocation.Y -= m_fDoorMoveAmount * fRatio * DeltaTIme * Direction;
    m_pRightDoor->SetWorldLocation(RightDoorLocation);
}
