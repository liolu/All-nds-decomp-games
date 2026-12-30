#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_UpdateMenuInput();
s32 Wifi_ChangeScreenWithFade(s32, s32);
s32 Wifi_HandleNetworkError(s32);
s32 Wifi_AskRetryAfterError();
s32 WifiSetupSystem_ProcessNetwork();
s32 WifiSetupSystem_HasMessageA();
s32 WifiSetupSystem_GetMessageA();
extern WifiOnlineData sWifiOnlineData;
extern WifiWork sWifiWork;

s32 Wifi_StepShowNotice86(void) {
    s32 message;
    s32 keepGoing;

    if (WifiSetupSystem_HasMessageA() == 0) {
        return 1;
    }
    message                       = WifiSetupSystem_GetMessageA();
    sWifiOnlineData.notice86Value = message;
    sWifiWork.messageBoxType      = 6;
    sWifiWork.noticeMessageId     = 0x86;
    sWifiWork.noticeValue         = message;
    for (;;) {
        Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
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
        if (Wifi_AskRetryAfterError() != 0) {
            return 0;
        }
    }
}
