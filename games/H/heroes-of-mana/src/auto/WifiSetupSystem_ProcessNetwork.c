#include "m2c.h"

s32 WifiSetupServer_Process();
s32 WifiSetupDwcError_GetType(s32, s32);

s32 WifiSetupSystem_ProcessNetwork(void) {
    WifiSetupServer_Process();
    if (WifiSetupDwcError_GetType(0, 0) == 0) {
        return 1;
    }
    return 0;
}
