/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseObjectGraCommonSub(s32);

void ReleaseObjectGraCommon(void) {
    ReleaseObjectGraCommonSub(gBattle->objectGfx);
    gBattle->objectGfx = 0;
}
