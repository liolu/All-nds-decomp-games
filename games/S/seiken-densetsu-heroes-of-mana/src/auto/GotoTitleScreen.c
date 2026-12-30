/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);

void GotoTitleScreen(void) {
    gBattle->scriptRequest = 6;
    gBattle->scriptAwake   = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
}
