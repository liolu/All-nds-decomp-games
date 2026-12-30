#include "game_state.h"
#include "m2c.h"

s32 MoveOnPlanTimer();

void Scenario19_ResumeTimerIfFlag40(void) {
    if (gBattle->scriptVar0 != 1) {
        return;
    }
    MoveOnPlanTimer();
}
