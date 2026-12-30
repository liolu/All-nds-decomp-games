/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 AllUnitStatusToNormal(s32);
s32 SetGameTimeMax(s32);
s32 PutOnOffTimer(s32);

void PutBtlResultForFreeWithoutSave(s32 unused) {
    AllUnitStatusToNormal(unused);
    SetGameTimeMax(0);
    PutOnOffTimer(0);
    gBattle->eventFlags &= ~0x1000;
    gBattle->scriptRequest = 0xE;
    gBattle->scriptAwake   = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
}
