/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
extern DisplayWork *gDisplay;

void WaitSyncCounter(u16 duration) {
    s32 speed;
    u16 counter;
    BattleState *g;

    if (duration != 0) {
        if ((u32) gBattle->eventTimer_u16 < 2U) {
            gBattle->eventTimer_u16 = duration;
        }
        g = gBattle;
        if (g->eventTimer_u16 != 0) {
            do {
                g->scriptAwake = 0;
                OS_SleepThread(0);
                counter = gBattle->eventTimer_u16;
                speed   = gDisplay->frameStep;
                if ((s32) counter < speed) {
                    break;
                }
                gBattle->eventTimer_u16 = (u16) (counter - speed);
                g                       = gBattle;
            } while (g->eventTimer_u16 != 0);
        }
        gBattle->eventTimer_u16 = 1;
    }
}
