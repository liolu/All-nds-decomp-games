#include "m2c.h"

s32 WifiSetupDwcError_GetType(s32, u32 *);

s32 WifiSetupPlatform_GetErrorType(void) {
    u32 errorType;

    WifiSetupDwcError_GetType(0, &errorType);
    switch (errorType) {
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
