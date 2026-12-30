/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTask_Create(s32, s32 *, void *, s32);
extern void *sFade;
extern s32 WifiSetupFade_WaitTask;

s32 WifiSetupFade_StartWait(s16 frames) {
    void *fade;

    fade = sFade;
    if (M2C_FIELD(fade, u8 *, 9) != 0) {
        return 0;
    }
    M2C_FIELD(fade, s32 *, 0) = WifiSetupTask_Create(1, &WifiSetupFade_WaitTask, fade, 0xC8);
    M2C_FIELD(fade, s16 *, 4) = 0;
    M2C_FIELD(fade, s16 *, 6) = frames;
    M2C_FIELD(fade, s8 *, 9)  = 1;
    return 1;
}
