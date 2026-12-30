/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 Routine_ScreenRGB_ON(s32);
s32 Routine_ScreenRGB_rgb(s32, s32, s32, s32);
s32 Routine_ScreenRGB_alpha(s32, s32, s32);

void MTG_BecomeDarkScreen(s32 layers) {
    Routine_ScreenRGB_ON(layers);
    Routine_ScreenRGB_rgb(0, 0, 0, 0x3C);
    Routine_ScreenRGB_alpha(0x1F, 8, 0x3C);
    WaitSyncCounter(0x3C);
}
