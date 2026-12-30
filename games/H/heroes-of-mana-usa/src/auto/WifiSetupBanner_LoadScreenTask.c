#include "m2c.h"

s32 DC_FlushRange(s32, s32);
s32 GXS_LoadBG1Scr(s32, s32, s32);
s32 DWCi_ARClRelease(s32);
s32 DWCi_TSKlDelete(s32, s32);
extern s32 sStepBannerGfx;

void WifiSetupBanner_LoadScreenTask(s32 task) {
    DC_FlushRange(sStepBannerGfx, 0x600);
    GXS_LoadBG1Scr(sStepBannerGfx, 0, 0x600);
    DWCi_ARClRelease(sStepBannerGfx);
    DWCi_TSKlDelete(1, task);
}
