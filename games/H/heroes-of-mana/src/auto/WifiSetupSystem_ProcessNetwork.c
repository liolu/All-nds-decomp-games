#include "m2c.h"

M2C_UNK WifiSetupServer_Process();                      /* extern */
s32 WifiSetupDwcError_GetType(M2C_UNK, M2C_UNK);          /* extern */

s32 WifiSetupSystem_ProcessNetwork(void) {
    WifiSetupServer_Process();
    if (WifiSetupDwcError_GetType(0, 0) == 0) {
        return 1;
    }
    return 0;
}
