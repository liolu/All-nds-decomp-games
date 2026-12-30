#include "game_state.h"
#include "m2c.h"

s32 MoveOnPlanTimer();

void Scenario3_ResumeTimerIfFlag4C(void) {
    if (gBattle->scriptVar3 != 1) {
        return;
    }
    MoveOnPlanTimer();
}
