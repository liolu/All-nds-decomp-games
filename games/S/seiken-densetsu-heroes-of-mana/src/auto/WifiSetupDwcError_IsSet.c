#include "m2c.h"

s32 DWC_GetLastError(s32 *);
extern s32 sDwcError;

s32 WifiSetupDwcError_IsSet(void) {
    s32 errorCode;

    if (sDwcError != 0) {
        return 1;
    }
    if (DWC_GetLastError(&errorCode) != 0) {
        return 1;
    }
    return 0;
}
