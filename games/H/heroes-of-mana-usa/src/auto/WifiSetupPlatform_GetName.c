#include "m2c.h"

extern M2C_UNK sPlatformName;

s32 *WifiSetupPlatform_GetName(void) {
    return &sPlatformName;
}
