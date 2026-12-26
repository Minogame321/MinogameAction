#include "BaseAIController.h"
// EnemyAIController.cpp
#include "Engine/TargetPoint.h"
#include "../Util/ActorCollector.h"
#include "Kismet/GameplayStatics.h"
#include "../Util/DebugUtil.h"

void ABaseAIController::OnPossess(APawn* InPawn)
{
    Super::OnPossess(InPawn);
    CommandMoveToTargetPoint();
}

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
    DebugUtil::PrintWithArg(TEXT("%d"),eResult);

    UE_LOG(LogTemp, Warning,
        TEXT("Before MoveToActor: %d"),
        (int32)GetPathFollowingComponent()->GetStatus()
    );

    FAIMoveRequest MoveRequest;
    MoveRequest.SetGoalActor(m_pTargetPoint);
    MoveRequest.SetAcceptanceRadius(50.0f);
    MoveRequest.SetUsePathfinding(true);

    FNavPathSharedPtr NavPath;

    FPathFollowingRequestResult MoveResult =
        MoveTo(MoveRequest, &NavPath);

    UE_LOG(LogTemp, Warning,
        TEXT("Move Result: %d"),
        (int32)MoveResult.Code
    );

    UE_LOG(LogTemp, Warning,
        TEXT("After MoveTo: %d"),
        (int32)GetPathFollowingComponent()->GetStatus()
    );

    UE_LOG(LogTemp, Warning,
        TEXT("Has Valid Path: %d"),
        NavPath.IsValid()
    );

    if (NavPath.IsValid())
    {
        UE_LOG(LogTemp, Warning,
            TEXT("Path Points: %d"),
            NavPath->GetPathPoints().Num()
        );
    }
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

    UE_LOG(LogTemp, Warning,
        TEXT("Code: %d, Flags: %d, RequestID: %u"),
        (int32)Result.Code,
        (int32)Result.Flags,
        RequestID.GetID()
    );
}

