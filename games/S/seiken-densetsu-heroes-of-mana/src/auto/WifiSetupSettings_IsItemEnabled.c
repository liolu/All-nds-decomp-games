#include "m2c.h"

void *WifiSetupConnections_GetEdit();

s32 WifiSetupSettings_IsItemEnabled(u32 item) {
    s32 enabled;
    void *edit;

    edit    = WifiSetupConnections_GetEdit();
    enabled = 1;
    switch (item) {
        default:
            break;
        case 7:
            if (M2C_FIELD(edit, u8 *, 0xF5) == 0) {
                enabled = 0;
            }
            break;
        case 0:
        case 1:
            if ((u32) (u8) (M2C_FIELD(edit, u8 *, 0xE7) + 0xFF) <= 1U) {
                enabled = 0;
            }
            break;
        case 4:
        case 5:
        case 6:
            if (M2C_FIELD(edit, u8 *, 0xF5) != 0) {
                enabled = 0;
            }
            break;
        case 9:
        case 10:
            if (M2C_FIELD(edit, u8 *, 0xF6) != 0) {
                enabled = 0;
            }
            break;
    }
    return enabled;
}
