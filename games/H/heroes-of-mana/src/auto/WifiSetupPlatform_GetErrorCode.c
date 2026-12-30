#include "m2c.h"

s32 WifiSetupDwcError_GetClient(s32 *);

s32 WifiSetupPlatform_GetErrorCode(void) {
    s32 errorCode;

    WifiSetupDwcError_GetClient(&errorCode);
    return errorCode;
}
