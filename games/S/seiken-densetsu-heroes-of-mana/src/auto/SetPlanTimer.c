/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void SetPlanTimer(s32 seconds) {
    gBattle->scenarioTimer = seconds * 0x3C;
}
