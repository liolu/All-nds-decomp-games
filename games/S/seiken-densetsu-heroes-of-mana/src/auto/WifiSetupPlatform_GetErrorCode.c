#include "m2c.h"

M2C_UNK WifiSetupDwcError_GetClient(s32 *);                 /* extern */

s32 WifiSetupPlatform_GetErrorCode(void) {
    s32 sp0;

    WifiSetupDwcError_GetClient(&sp0);
    return sp0;
}
