/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseTexGetSub(s32);

void ReleaseTexGet(void) {
    ReleaseTexGetSub(gBattle->texBlocks);
    gBattle->texBlocks = 0;
}
