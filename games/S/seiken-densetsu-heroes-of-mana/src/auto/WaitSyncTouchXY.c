/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
extern void PutTouchWaitIcon(s32, s32, s32);
extern s32 GetTouchPanelStatus(void);
extern void Ring_SoundEffect(s32);
extern void OS_SleepThread(s32);
extern void deleteTouchWaitIcon(void);

void WaitSyncTouchXY(s32 x, s32 y) {
    PutTouchWaitIcon(0, x, y);
    for (;;) {
        if (GetTouchPanelStatus() == 3 || (gDisplay->keysPressed & 1) != 0) {
            Ring_SoundEffect(0x66);
            for (;;) {
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                if (GetTouchPanelStatus() != 2) {
                    continue;
                }
                break;
            }
            break;
        }
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
    deleteTouchWaitIcon();
}
