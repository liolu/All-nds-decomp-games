#include "m2c.h"

s32 WifiSetupSettings_PressButton();
s32 WifiSetupSettings_SetCursorItem(u32);
u32 WifiSetupSettings_GetTouchedItem();
s32 WifiSetupSettings_IsItemEnabled();
s32 WifiSetupSettings_SelectItem(u32);
s32 WifiSetupConnections_GetEdit();
s32 WifiSetupSound_Play(s32);

s32 WifiSetupSettings_HandleTouch(void) {
    u32 item;

    WifiSetupConnections_GetEdit();
    item = WifiSetupSettings_GetTouchedItem();
    if (item == 0xE) {
        return 0;
    }
    if (WifiSetupSettings_IsItemEnabled() == 0) {
        WifiSetupSound_Play(9);
        return 1;
    }
    WifiSetupSettings_SetCursorItem(item);
    switch (item) {
        default:
            break;
        case 2:
        case 3:
        case 7:
        case 8:
            WifiSetupSettings_PressButton();
            break;
    }
    WifiSetupSettings_SelectItem(item);
    return 1;
}
