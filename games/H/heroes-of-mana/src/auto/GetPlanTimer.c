/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetPlanTimer(void) {
    return (u32) gBattle->scenarioTimer / 60;
}
