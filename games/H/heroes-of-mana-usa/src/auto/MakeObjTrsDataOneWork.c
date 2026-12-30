/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);

void MakeObjTrsDataOneWork(void) {
    s32 oldBuffer;
    oldBuffer = gBattle->trsBuffer;
    if (oldBuffer != 0) {
        OS_FreeToHeap(0, -1, oldBuffer);
        gBattle->trsBuffer = 0;
    }
    gBattle->trsBuffer = OS_AllocFromHeap(0, -1, 0x804);
    gBattle->trsData   = ((s32) gBattle->trsBuffer) + 4;
    gBattle->trsOffset = 0;
}
