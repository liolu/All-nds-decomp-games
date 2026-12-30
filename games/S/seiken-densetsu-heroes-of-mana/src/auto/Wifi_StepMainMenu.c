#include "m2c.h"

s32 Wifi_UpdateMenuInput();                          /* extern */
M2C_UNK Wifi_ChangeScreenWithFade(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Wifi_HandleNetworkError(M2C_UNK);               /* extern */
s32 WifiSetupSystem_ProcessNetwork();                          /* extern */

s32 Wifi_StepMainMenu(void) {
    s32 temp_r0;

    Wifi_ChangeScreenWithFade(0x400, 0x800);
loop_1:
    if (WifiSetupSystem_ProcessNetwork() == 0) {
        Wifi_HandleNetworkError(3);
        return 0;
    }
    temp_r0 = Wifi_UpdateMenuInput();
    if (temp_r0 != 6) {
        if (temp_r0 == 7) {
            Wifi_ChangeScreenWithFade(0x400, 0x80000000);
        }
        goto loop_1;
    }
    return 1;
}
