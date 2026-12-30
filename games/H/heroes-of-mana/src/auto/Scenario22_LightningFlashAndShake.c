#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 Routine_ScreenRGB_ON();
s32 Routine_ScreenRGB_rgb(s32, s32, s32, s32);
s32 Routine_ScreenRGB_alpha(s32, s32, s32);
s32 Routine_ScreenRGB_OFF();
s32 Routine_SoundEffect(s32);
s32 Routine_ShakeScreen(s32, s32);

void Scenario22_LightningFlashAndShake(s32 frames) {
    Routine_ScreenRGB_ON();
    Routine_ScreenRGB_rgb(0x1F, 0x10, 8, frames);
    Routine_ScreenRGB_alpha(0x10, 0x18, frames);
    WaitSyncCounter(8);
    Routine_SoundEffect(0x28B);
    WaitSyncCounter(0x10);
    Routine_ShakeScreen(1, 0x50);
    WaitSyncCounter(0x20);
    Routine_ScreenRGB_rgb(0, 0, 0, 0x20);
    Routine_ScreenRGB_alpha(0, 0x1F, 0x20);
    WaitSyncCounter(0x40);
    Routine_ScreenRGB_OFF();
}
