/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetBigTrans(u32 *, s32, s32, s32);

void GoTrsObjCommand(void) {
    u32 length;

    length = gBattle->trsCommandCount;
    if (length > 1U) {
        *(u32 *) gBattle->trsCommands = length;
        SetBigTrans(gBattle->trsCommands, gBattle->trsCommandCount * 4, 0, 1);
        gBattle->trsCommandCount = 1;
    }
}
