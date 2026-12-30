/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern int CheckMoveLookPos(void);
extern void OS_SleepThread(int);
void WaitSyncCamera(void) {
    while (!CheckMoveLookPos()) {
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
}
