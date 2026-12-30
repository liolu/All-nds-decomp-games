/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Units_ResetForRetry(s32);
s32 ClearDropItemExist();

void InitializeOtherKuniAndUnit(s32 kuniNo) {
    Units_ResetForRetry(kuniNo);
    gBattle->eventUnitMode = 0;
    ClearDropItemExist();
}
