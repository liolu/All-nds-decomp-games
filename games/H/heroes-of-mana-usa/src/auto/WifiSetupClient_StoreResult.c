#include "m2c.h"

s32 OS_Terminate();
s32 WifiSetup_CopyResult(s32 *);
s32 WifiSetupNet_StoreAutoResult(s32 *);

void WifiSetupClient_StoreResult(void) {
    u8 result[236];

    if (WifiSetup_CopyResult(result) != 1) {
        OS_Terminate();
    }
    WifiSetupNet_StoreAutoResult(result);
}
