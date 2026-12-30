#include "game_state.h"
#include "m2c.h"

s32 MoveOnPlanTimer();

void Scenario7_ResumeTimerIfFlag44(void) {
    if (gBattle->scriptVar1 != 1) {
        return;
    }
    MoveOnPlanTimer();
}
