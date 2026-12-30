#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

extern WifiWork sWifiWork;
s32 Wifi_UpdateMenuInput(void);
void Wifi_ChangeScreenWithFade(u32, u32);
void Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_ProcessNetwork(void);

s32 Wifi_StepFirstTimeNotice(void) {
    s32 r5;
    s32 r4;

    if (!(gGameData->save->unk_1098 & 0x80000000)) {
        sWifiSession.flag         = 1;
        sWifiWork.messageBoxType  = 5;
        sWifiWork.mode            = 0x190;
        sWifiWork.noticeMessageId = 0x3a;
        Wifi_ChangeScreenWithFade(0x40000000, 0x80000000);
        gGameData->save->unk_1098 = 0x80000000;
        r5                        = 1;
        r4                        = 0;
        do {
            if (WifiSetupSystem_ProcessNetwork() == 0) {
                Wifi_HandleNetworkError(3);
                return 0;
            }
            if (Wifi_UpdateMenuInput() == 1) {
                r5 = r4;
            }
        } while (r5 != 0);
    }
    return 1;
}
