#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 G2x_SetBlendAlpha_(s32, s32, s32, s32, s32);
s32 Wifi_WaitFrames(s32);
extern WifiWork sWifiWork;

void Wifi_FadeIn(s32 startBrightness, s32 screenMask, s32 framesPerStep) {
    s32 brightness;

    brightness = startBrightness;
    if (brightness > 0) {
        return;
    }
    do {
        Wifi_WaitFrames(framesPerStep);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, brightness);
            G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 4, 8, 9, 0xE);
            sWifiWork.bits_DE0 |= 2;
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, brightness);
            G2x_SetBlendAlpha_(REG_DB_BLDCNT_ADDR, 4, 8, 9, 0xE);
            sWifiWork.bits_DE0 |= 4;
        }
        brightness += 1;
    } while (brightness <= 0);
}
