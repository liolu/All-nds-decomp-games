#include "m2c.h"

void **WifiSetupPlatform_Get();                       /* extern */

void WifiSetupSystem_GetErrorCode(void) {
    void **hunt_p;
    hunt_p = WifiSetupPlatform_Get();
    M2C_FIELD(*hunt_p, M2C_UNK(**)(void **), 0x2C)(hunt_p);
}
