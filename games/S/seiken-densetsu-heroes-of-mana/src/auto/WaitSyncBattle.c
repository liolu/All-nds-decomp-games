/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

int CountEnemyUnit(void);
void OS_SleepThread(int);

void WaitSyncBattle(void) {
    if (CountEnemyUnit() != 0) {
        do {
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        } while (CountEnemyUnit() != 0);
    }
    gBattle->eventRunning = 1;
    gBattle->mapScrolling = 0;
}
