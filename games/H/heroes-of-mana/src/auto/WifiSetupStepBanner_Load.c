/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_LocalizePath(s32);
s32 WifiSetupFile_Load(s32, s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern M2C_UNK data_ov123_020de378;
extern s32 sStepBannerGfx;
extern s32 WifiSetupBanner_LoadScreenTask;

void WifiSetupStepBanner_Load(s32 step) {
    sStepBannerGfx = WifiSetupFile_Load(WifiSetup_LocalizePath(*(s32 *) ((u8 *) &data_ov123_020de378 + (step * 4))), 0, 4);
    WifiSetupTask_Create(1, &WifiSetupBanner_LoadScreenTask, 0, 0x78);
}
