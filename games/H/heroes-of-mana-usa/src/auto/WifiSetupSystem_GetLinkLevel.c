#include "m2c.h"

void **WifiSetupPlatform_Get();

s32 WifiSetupSystem_GetLinkLevel(void) {
    void **p;

    if (WifiSetupPlatform_Get() == NULL) {
        return 0;
    }
    p = WifiSetupPlatform_Get();
    return M2C_FIELD(*p, s32(**)(void **), 0x24)(p);
}
