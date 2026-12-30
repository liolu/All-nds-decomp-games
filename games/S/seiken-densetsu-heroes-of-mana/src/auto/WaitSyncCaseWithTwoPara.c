/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_SleepThread(s32);

void WaitSyncCaseWithTwoPara(s32 (*fn)(s32), s32 arg) {
    if (fn != NULL) {
        do {
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        } while (fn(arg) == 0);
    }
}
