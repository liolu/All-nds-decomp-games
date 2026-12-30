#include "m2c.h"
#include "ov122_state.h"

s32 BGM_Change(s32);
s32 BGM_Fade(s32);
s32 Wifi_UpdateMenuInput();
s32 Wifi_ChangeScreenWithFade(s32, s32);
s32 Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_ProcessNetwork();
s32 WifiSetupSystem_HasNews();
extern WifiWork sWifiWork;

s32 Wifi_StepShowServerNotice(void) {
    s32 keepGoing;

    if (WifiSetupSystem_HasNews() == 0) {
        return 1;
    }
    sWifiWork.messageBoxType  = 8;
    sWifiWork.mode            = 0x192;
    sWifiWork.noticeMessageId = 0x37;
    Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
    BGM_Fade(1);
    BGM_Change(6);
    BGM_Fade(0);
    keepGoing = 1;
    do {
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        if (Wifi_UpdateMenuInput() == 1) {
            keepGoing = 0;
        }
    } while (keepGoing != 0);
    return 1;
}
