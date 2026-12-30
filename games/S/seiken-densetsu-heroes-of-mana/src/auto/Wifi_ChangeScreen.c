#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_FadeIn(s32, s32, s32);
s32 Wifi_DrawMainScreenByMode();
s32 Wifi_DrawSubScreenByMode();
s32 Wifi_EnterScreenMode();
s32 Wifi_FadeOutForScreenChange(s32);
extern WifiWork sWifiWork;

void Wifi_ChangeScreen(s32 newMode, s32 midMode, s32 skipFadeOut) {
    if (skipFadeOut == 0) {
        Wifi_FadeOutForScreenChange(midMode);
    }
    if (midMode != 0x80000000) {
        sWifiWork.screenMode = midMode;
        Wifi_EnterScreenMode();
    }
    sWifiWork.screenMode = newMode;
    Wifi_EnterScreenMode();
    Wifi_DrawMainScreenByMode();
    Wifi_DrawSubScreenByMode();
    if (midMode == 0x80000000) {
        if (sWifiWork.unk_DE0_13 == 0) {
            Wifi_FadeIn(-0x10, 3, 1);
            sWifiWork.unk_DE0_13 = 1;
            return;
        }
        Wifi_FadeIn(-0x10, 1, 1);
        return;
    }
    Wifi_FadeIn(-0x10, 3, 1);
    sWifiWork.unk_DE0_13 = 1;
}
