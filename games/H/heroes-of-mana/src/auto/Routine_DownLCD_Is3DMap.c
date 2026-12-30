/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);

void Routine_DownLCD_Is3DMap(void) {
    gBattle->mapOnBottomScreen_s16 = 1;
    gBattle->uiRebuildRequest      = 1;
    gBattle->scriptAwake           = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
}
