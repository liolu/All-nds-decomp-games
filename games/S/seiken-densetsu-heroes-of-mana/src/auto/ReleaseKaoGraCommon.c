/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseKaoGraCommonSub(s32);

void ReleaseKaoGraCommon(void) {
    ReleaseKaoGraCommonSub(gBattle->faceGfx);
    gBattle->faceGfx = 0;
}
