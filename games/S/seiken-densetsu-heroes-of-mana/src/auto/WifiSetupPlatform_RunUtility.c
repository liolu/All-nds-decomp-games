#include "m2c.h"

M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK WifiSetup_DWC_StartUtility(s32, M2C_UNK, M2C_UNK); /* extern */

void WifiSetupPlatform_RunUtility(void) {
    s32 temp_r4;

    temp_r4 = OS_AllocFromHeap(0, -1, 0x40000);
    WifiSetup_DWC_StartUtility(temp_r4, 0, 0x10);
    OS_FreeToHeap(0, -1, temp_r4);
}
