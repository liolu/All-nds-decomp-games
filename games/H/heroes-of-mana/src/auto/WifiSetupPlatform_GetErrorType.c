#include "m2c.h"

M2C_UNK WifiSetupDwcError_GetType(M2C_UNK, u32 *);        /* extern */

s32 WifiSetupPlatform_GetErrorType(void) {
    u32 sp0;

    WifiSetupDwcError_GetType(0, &sp0);
    switch (sp0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 3;
        case 5:
            return 3;
        case 6:
            return 3;
        case 7:
            return 4;
        default:
            return 0;
    }
}
