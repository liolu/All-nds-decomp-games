#include "m2c.h"

s32 WifiSetupDwcError_ClearAll();

void WifiSetupPlatform_ClearError(void) {
    WifiSetupDwcError_ClearAll();
}
