/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseFlyArmOne(s32);

void ReleaseFlyArmWork(void) {
    ReleaseFlyArmOne(gBattle->flyArms);
    gBattle->flyArms = 0;
}
