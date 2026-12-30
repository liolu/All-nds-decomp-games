/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 SelectByGameOver();

void WaitSyncSelectForGameOver(s32 unused) {
    gBattle->selectedChoice = 0;
    for (;;) {
        if (SelectByGameOver() == 1) {
            break;
        }
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
}
