#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 Routine_ScreenRGB_ON();
s32 Routine_ScreenRGB_rgb(s32, s32, s32, s32);
s32 Routine_ScreenRGB_alpha(s32, s32, s32);
s32 Routine_ScreenRGB_OFF();
s32 Routine_ShakeScreen(s32, s32);

void Scenario90_FlashAndShakeScreen(s32 frames) {
    Routine_ScreenRGB_ON();
    Routine_ScreenRGB_rgb(0x1F, 0x10, 8, frames);
    Routine_ScreenRGB_alpha(0x10, 0x18, frames);
    WaitSyncCounter(0x20);
    Routine_ShakeScreen(1, 0x50);
    WaitSyncCounter(0x10);
    Routine_ScreenRGB_rgb(0, 0, 0, 0x10);
    Routine_ScreenRGB_alpha(0, 0x1F, 0x10);
    WaitSyncCounter(0x30);
    Routine_ScreenRGB_OFF();
}
