/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

s32 GetTouchPanelStatus(void);
void OS_SleepThread(s32);
void Ring_SoundEffect(s32);

void WaitSyncCounterTouch(u16 n) {
    s32 d;
    if (n != 0) {
        if (gBattle->eventTimer_u16 < 2) {
            gBattle->eventTimer_u16 = n;
        }
        if (gBattle->eventTimer_u16 != 0) {
            do {
                if (GetTouchPanelStatus() == 3 || (gDisplay->keysPressed & 1)) {
                    Ring_SoundEffect(0x66);
                    do {
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                    } while (GetTouchPanelStatus() != 2);
                    break;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                d = gDisplay->frameStep;
                if ((s32) gBattle->eventTimer_u16 < d) {
                    gBattle->eventTimer_u16 = 0;
                } else {
                    gBattle->eventTimer_u16 -= d;
                }
            } while (gBattle->eventTimer_u16 != 0);
        }
        gBattle->eventTimer_u16 = 1;
    }
}
