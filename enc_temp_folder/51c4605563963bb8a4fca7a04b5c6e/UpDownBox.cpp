#include "UpDownBox.h"
#include "../Util/ComponentCollector.h"
#include "../Util/DebugUtil.h"
#include "../Interface/SwitchableInterface.h"





AUpDownBox::AUpDownBox()
{
}

AUpDownBox::~AUpDownBox()
{
}

void AUpDownBox::BeginPlay()
{
	m_sStartLocation = GetActorLocation();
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
		m_bMoving = false;
	}
}

void AUpDownBox::OnPushed()
{
	if (!m_bMoving) {
		float fMoveAmout = m_bUp ? 20.0f : -20.0f;
		m_sTargetLocation = m_sStartLocation;
		m_sTargetLocation.Y += fMoveAmout;
		m_bMoving = true;
	}
}



