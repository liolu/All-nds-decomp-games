#include "m2c.h"

s32 Wifi_UpdateMenuInput();
s32 Wifi_ChangeScreenWithFade(s32, s32);
s32 Wifi_HandleNetworkError(s32);
s32 WifiSetupSystem_ProcessNetwork();

s32 Wifi_StepMainMenu(void) {
    s32 input;

    Wifi_ChangeScreenWithFade(0x400, 0x800);
    for (;;) {
        if (WifiSetupSystem_ProcessNetwork() == 0) {
            Wifi_HandleNetworkError(3);
            return 0;
        }
        input = Wifi_UpdateMenuInput();
        if (input != 6) {
            if (input == 7) {
                Wifi_ChangeScreenWithFade(0x400, 0x80000000);
            }
        } else {
            return 1;
        }
    }
}
