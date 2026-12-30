#include "game_state.h"
#include "m2c.h"

s32 MoveOnPlanTimer();
s32 SetPlanTimer(s32);

void Scenario9_RestartTimerIfFlag48(void) {
    if (gBattle->scriptVar2 != 1) {
        return;
    }
    SetPlanTimer(0);
    MoveOnPlanTimer();
}
