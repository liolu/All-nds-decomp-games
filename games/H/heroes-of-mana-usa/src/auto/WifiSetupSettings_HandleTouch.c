#include "m2c.h"

M2C_UNK WifiSetupSettings_PressButton();                      /* extern */
M2C_UNK WifiSetupSettings_SetCursorItem(u32);                   /* extern */
u32 WifiSetupSettings_GetTouchedItem();                          /* extern */
s32 WifiSetupSettings_IsItemEnabled();                          /* extern */
M2C_UNK WifiSetupSettings_SelectItem(u32);                   /* extern */
M2C_UNK WifiSetupConnections_GetEdit();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */

s32 WifiSetupSettings_HandleTouch(void) {
    u32 temp_r0;

    WifiSetupConnections_GetEdit();
    temp_r0 = WifiSetupSettings_GetTouchedItem();
    if (temp_r0 == 0xE) {
        return 0;
    }
    if (WifiSetupSettings_IsItemEnabled() == 0) {
        WifiSetupSound_Play(9);
        return 1;
    }
    WifiSetupSettings_SetCursorItem(temp_r0);
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 7:
        case 8:
            WifiSetupSettings_PressButton();
            break;
    }
    WifiSetupSettings_SelectItem(temp_r0);
    return 1;
}
