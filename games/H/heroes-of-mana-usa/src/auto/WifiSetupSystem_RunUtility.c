#include "m2c.h"

void **WifiSetupPlatform_Get();

void WifiSetupSystem_RunUtility(void) {
    void **p;

    p = WifiSetupPlatform_Get();
    M2C_FIELD(*p, M2C_UNK(**)(void **), 0x20)(p);
}
