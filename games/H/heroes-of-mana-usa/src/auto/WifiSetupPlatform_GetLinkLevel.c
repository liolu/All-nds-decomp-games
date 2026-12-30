#include "m2c.h"

u32 WifiSetup_DWC_GetLinkLevel();                          /* extern */

s32 WifiSetupPlatform_GetLinkLevel(void) {
    u32 temp_r0;

    temp_r0 = WifiSetup_DWC_GetLinkLevel();
    switch (temp_r0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return 0;
    }
}
