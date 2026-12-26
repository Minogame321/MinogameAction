#include "BaseAIController.h"
// EnemyAIController.cpp
#include "Engine/TargetPoint.h"
#include "../../Util/ActorCollector.h"
#include "Navigation/PathFollowingComponent.h"
#include "Kismet/GameplayStatics.h"
#include "../../Util/DebugUtil.h"

void ABaseAIController::OnPossess(APawn* InPawn)
{
    Super::OnPossess(InPawn);

    // OnPossessはワールドが立ち上がる途中で呼ばれてて、
    // その時点ではNavigationSystemがまだナビデータを登録し終わってないので
    // 1Tickずらす
    GetWorldTimerManager().SetTimerForNextTick(
        this,
        &ABaseAIController::CommandMoveToTargetPoint
    );
}

// TP0が必要
void ABaseAIController::CommandMoveToTargetPoint()
{
    // マップ内のTargetPointを全部取得
    CActorCollector ActorCollector = CActorCollector(EActorType::E_TARGET_POINT);

    APawn* pPawn = GetPawn();
    if (!pPawn) {
        return;
    }

    // 一番近いターゲットポイント
    m_pTargetPoint = ActorCollector.CollectNearestActor(pPawn->GetActorLocation());
    if (!m_pTargetPoint) {// ターゲットポイントはなかった。
        return;
    }


    // ナビメッシュ経路で移動（AcceptanceRadius=50cm手前で到着扱い）
    EPathFollowingRequestResult::Type eResult = MoveToActor(m_pTargetPoint, 50.0f);


 
}

void ABaseAIController::OnMoveCompleted(
    FAIRequestID RequestID,
    const FPathFollowingResult& Result
)
{
    Super::OnMoveCompleted(RequestID, Result);
    if (Result.Code == EPathFollowingResult::Success) {
        // 到着。次のターゲットへ、とか攻撃開始、とかはここ
    }
}

