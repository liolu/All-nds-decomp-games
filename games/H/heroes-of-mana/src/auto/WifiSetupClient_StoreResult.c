#include "m2c.h"

M2C_UNK OS_Terminate();                            /* extern */
s32 WifiSetup_CopyResult(M2C_UNK *);                 /* extern */
M2C_UNK WifiSetupNet_StoreAutoResult(M2C_UNK *);             /* extern */

void WifiSetupClient_StoreResult(void) {
    u8 sp0[236];

    if (WifiSetup_CopyResult(sp0) != 1) {
        OS_Terminate();
    }
    WifiSetupNet_StoreAutoResult(sp0);
}
