#include "m2c.h"

s32 WifiSetup_DWC_GetInetConnectType();

s32 WifiSetupSystem_IsConnectTypeNot2(void) {
    if (WifiSetup_DWC_GetInetConnectType() != 2) {
        return 1;
    }
    return 0;
}
