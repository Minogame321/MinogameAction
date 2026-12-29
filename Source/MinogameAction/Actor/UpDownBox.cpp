#include "UpDownBox.h"
#include "../Util/ComponentCollector.h"
#include "../Util/DebugUtil.h"
#include "../Interface/SwitchableInterface.h"





AUpDownBox::AUpDownBox()
{
	PrimaryActorTick.bCanEverTick = true;
}

AUpDownBox::~AUpDownBox()
{
}

void AUpDownBox::BeginPlay()
{
	Super::BeginPlay();
}

void AUpDownBox::Tick(float DeltaTime)
{
	if (!m_bMoving)
	{
		return;
	}
	m_fAlpha += DeltaTime / m_fMoveDuration;
	m_fAlpha = FMath::Clamp(m_fAlpha, 0.f, 1.f);
	FVector NewLocation = FMath::Lerp(m_sStartLocation, m_sTargetLocation, m_fAlpha);
	SetActorLocation(NewLocation);
	if (m_fAlpha >= 1.0f) {
		m_fAlpha = 0.f;
		m_bMoving = false;
		m_bUp = !m_bUp;
	}
}

void AUpDownBox::OnPushed()
{
	if (!m_bMoving) {
		m_sStartLocation = GetActorLocation();
		float fMoveAmout = m_bUp ? 200.0f : -200.0f;
		m_sTargetLocation = m_sStartLocation;
		m_sTargetLocation.Z += fMoveAmout;
		m_bMoving = true;
	}
}



