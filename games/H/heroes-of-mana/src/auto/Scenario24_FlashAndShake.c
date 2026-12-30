#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 Routine_ScreenRGB_ON();
s32 Routine_ScreenRGB_rgb(s32, s32, s32, s32);
s32 Routine_ScreenRGB_alpha(s32, s32, s32);
s32 Routine_ScreenRGB_OFF();
s32 Routine_SoundEffect(s32);
s32 Routine_ShakeScreen(s32, s32);

void Scenario24_FlashAndShake(void) {
    Routine_ScreenRGB_ON();
    Routine_ScreenRGB_rgb(0x1D, 0x17, 0x1C, 2);
    Routine_ScreenRGB_alpha(0x1E, 0x14, 2);
    Routine_ShakeScreen(1, 0);
    WaitSyncCounter(2);
    Routine_SoundEffect(0x290);
    Routine_ScreenRGB_rgb(0, 0, 0, 0x20);
    Routine_ScreenRGB_alpha(0, 0x1F, 0x20);
    WaitSyncCounter(0x20);
    Routine_ShakeScreen(0, 0);
    Routine_ScreenRGB_OFF();
}
