#include "BaseCharacter.h"
#include "../Util/DebugUtil.h"
#include "Components/CapsuleComponent.h"
#include "../Interface/DamageCauserInterface.h"
#include "../Interface/OnOffInterface.h"

ABaseCharacter::ABaseCharacter()
{
	PrimaryActorTick.bCanEverTick = true;
	m_sInitialLocation = FVector::ZeroVector;
	m_sInitialRotation = FRotator::ZeroRotator;
}

void ABaseCharacter::BeginPlay()
{
	Super::BeginPlay();

	m_sInitialLocation = GetActorLocation();
	m_sInitialRotation = GetActorRotation();

	// 自分のコリジョンコンポーネントに衝突イベントバインド
	m_pCapsuleComponent = FindComponentByClass<UCapsuleComponent>();
	if (m_pCapsuleComponent) {
		m_pCapsuleComponent->OnComponentBeginOverlap.AddDynamic(this, &ABaseCharacter::OnBeginOverlap);
	}
}


void ABaseCharacter::OnBeginOverlap(
	UPrimitiveComponent* OverlappedComp,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	int32 OtherBodyIndex,
	bool bFromSweep,
	const FHitResult& SweepResult
)
{
	if (!OtherActor || OtherActor == this) {
		return;
	}

	if (IDamageCauserInterface* pCauserActor = Cast<IDamageCauserInterface>(OtherActor)) {
		// ダメージ与える系の奴と接触した時
		pCauserActor->DamageProcess(this);
	}
	else if (IOnOffInterface* pSwitchActor = Cast<IOnOffInterface>(OtherActor)) {
		// スイッチ切り替える系の奴と接触した時
		pSwitchActor->ChangeFlag();
	}
}

float ABaseCharacter::TakeDamage(
	float DamageAmount,
	FDamageEvent const& DamageEvent,
	AController* EventInstigator,
	AActor* DamageCauser
)
{
	OnDeath();
	return DamageAmount;
}

void ABaseCharacter::OnDeath()
{
	DebugUtil::Print("Death!");
	Respawn();
}

void ABaseCharacter::Respawn()
{
	SetActorLocation(m_sInitialLocation);
	SetActorRotation(m_sInitialRotation);
}
