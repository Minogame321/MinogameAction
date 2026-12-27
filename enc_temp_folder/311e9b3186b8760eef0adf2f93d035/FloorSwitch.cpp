#include "FloorSwitch.h"
#include "Components/BoxComponent.h"
#include "../Util/ComponentCollector.h"
#include "../Util/DebugUtil.h"
#include "../Interface/SwitchableInterface.h"





AFloorSwitch::AFloorSwitch()
{
}

AFloorSwitch::~AFloorSwitch()
{
}

void AFloorSwitch::ChangeFlag()
{
	m_bFlag = !m_bFlag;
	ChangeColor();
}

void AFloorSwitch::OnPushed()
{

	ISwitchableInterface* pTargetSwitchableActor = Cast<ISwitchableInterface>(m_pTargetActor);
	if (pTargetSwitchableActor && !pTargetSwitchableActor->IsSwitching()) {
		ChangeFlagAndSwitchableActor(pTargetSwitchableActor);
	}
	else {
		ChangeFlag();
	}
}

void AFloorSwitch::ChangeFlagAndSwitchableActor(ISwitchableInterface* pTargetSwitchableActor)
{
	// そもそもない
	if (!pTargetSwitchableActor) {
		return;
	}

	// 対象Actor変化中は状態かえない
	if (pTargetSwitchableActor->IsSwitching()) {
		return;
	}

	// ここまで来たら変える
	ChangeFlag();
	pTargetSwitchableActor->OnSwitchChanged(m_bFlag);
}

void AFloorSwitch::ChangeColor()
{
	// BeginPlay等で1回作る
	UStaticMeshComponent* pSMComp = FindComponentByClass<UStaticMeshComponent>();
	if (!pSMComp) {
		DebugUtil::Assert(false, "スタティックメッシュコンポーネントが無いです");
		return;
	}

	UMaterialInstanceDynamic* pMaterial = pSMComp->CreateAndSetMaterialInstanceDynamic(0);

	if (!pMaterial) {
		DebugUtil::Assert(false, "マテリアルが無いです");
		return;
	}

	// 色変更
	FLinearColor Color = m_bFlag ? FLinearColor::Red : FLinearColor::White;
	pMaterial->SetVectorParameterValue(TEXT("Color"), Color);
}