#include "m2c.h"

s32 WifiSetupStatic_GetData();

void WifiSetupPlatform_GetRoot(void) {
    WifiSetupStatic_GetData();
}
