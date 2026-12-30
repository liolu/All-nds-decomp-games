#include "game_state.h"
#include "m2c.h"

s32 Wifi_ShowMessage(s32, s32);
s32 Wifi_AskRetryAfterError();
s32 WifiSetupSystem_IsConnectTypeNot2();

s32 Wifi_StepLogin(void) {
    SaveWork *save2;

    if (WifiSetupSystem_IsConnectTypeNot2() == 0) {
        do {
            Wifi_ShowMessage(8, 3);
        } while (Wifi_AskRetryAfterError() == 0);
        return 0;
    }
    save2 = (void *) gGameData->save;
    save2->options &= ~0x80000000;
    return 1;
}
