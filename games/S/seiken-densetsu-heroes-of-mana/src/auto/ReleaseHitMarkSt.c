/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);

void ReleaseHitMarkSt(void) {
    s32 hitMark;
    hitMark = gBattle->hitMarkModel;
    if (hitMark != 0) {
        OS_FreeToHeap(0, -1, hitMark);
        gBattle->hitMarkModel = 0;
    }
    gBattle->hitMarkModel = 0;
}
