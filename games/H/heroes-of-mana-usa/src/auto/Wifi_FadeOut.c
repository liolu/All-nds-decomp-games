#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 Wifi_WaitFrames(s32);
extern WifiWork sWifiWork;

void Wifi_FadeOut(s32 targetBrightness, s32 screenMask) {
    s32 brightness;

    brightness = 0;
    if (targetBrightness > 0) {
        return;
    }
    do {
        Wifi_WaitFrames(2);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, brightness);
            sWifiWork.bits_DE0 &= ~2;
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, brightness);
            sWifiWork.bits_DE0 &= ~4;
        }
        brightness -= 1;
    } while (brightness >= targetBrightness);
}
