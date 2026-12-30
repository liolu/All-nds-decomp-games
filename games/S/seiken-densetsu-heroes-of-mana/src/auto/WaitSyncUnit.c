/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_SleepThread(s32);
Unit *Get_aONEOBJadrsByCharno(void);
void WaitSyncUnit(void) {
    Unit *unit = Get_aONEOBJadrsByCharno();
    if (unit != NULL) {
        for (;;) {
            if (!unit->active || !unit->action) {
                break;
            }
            gBattle->scriptAwake = 0;
            OS_SleepThread(0);
        }
    }
}
