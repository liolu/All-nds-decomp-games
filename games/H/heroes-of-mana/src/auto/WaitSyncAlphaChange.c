/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void *Get_aONEOBJadrsByCharno(void);
s32 ChangeScriptAlphaChg(void *);
void OS_SleepThread(s32);
void WaitSyncAlphaChange(void) {
    void *o = Get_aONEOBJadrsByCharno();
    if (o != 0) {
        if (ChangeScriptAlphaChg(o) != 1) {
            do {
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
            } while (ChangeScriptAlphaChg(o) != 1);
        }
    }
}
