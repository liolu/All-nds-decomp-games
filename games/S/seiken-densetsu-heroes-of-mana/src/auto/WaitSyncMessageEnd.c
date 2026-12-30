/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
extern MessageSystem *gMessage;

void WaitSyncMessageEnd(s32 unused) {
    if (gMessage->win0Printing != 0) {
        do {
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        } while (gMessage->win0Printing != 0);
    }
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
}
