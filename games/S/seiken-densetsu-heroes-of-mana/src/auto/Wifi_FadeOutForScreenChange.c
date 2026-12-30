#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_FadeOut(s32, s32, s32);
extern WifiWork sWifiWork;

void Wifi_FadeOutForScreenChange(s32 newMode) {
    if ((newMode != 0x80000000) || (sWifiWork.unk_DE0_12 == 0)) {
        Wifi_FadeOut(-0x10, 3, 1);
        sWifiWork.unk_DE0_12 = 1;
        return;
    }
    Wifi_FadeOut(-0x10, 1, 1);
}
