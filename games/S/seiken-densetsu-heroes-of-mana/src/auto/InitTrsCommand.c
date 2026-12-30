/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_AllocFromHeap(s32, s32, s32);
s32 trsCommandNeedInit();
s32 ReleaseTrsCommand();

void InitTrsCommand(void) {
    if (gBattle->trsCommands != 0) {
        ReleaseTrsCommand();
    }
    gBattle->trsCommands     = OS_AllocFromHeap(0, -1, 0x100);
    gBattle->trsCommandCount = 1;
    trsCommandNeedInit();
}
