#include "m2c.h"

M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK WifiSetup_DWC_StartUtility(s32, M2C_UNK, M2C_UNK); /* extern */
u32 WifiSetup_GetLanguage();                          /* extern */

void WifiSetupPlatform_RunUtility(void) {
    M2C_UNK var_r1;
    M2C_UNK var_r2;
    s32 temp_r4;
    u32 temp_r0;

    temp_r4 = OS_AllocFromHeap(0, -1, 0x40000);
    temp_r0 = WifiSetup_GetLanguage();
    switch (temp_r0) {
        case 0:
            var_r1 = 0;
            var_r2 = 0x10;
            break;
        case 1:
            var_r1 = 1;
            var_r2 = 0x20;
            break;
        case 2:
            var_r1 = 2;
            var_r2 = 0;
            break;
        case 3:
            var_r1 = 3;
            var_r2 = 0;
            break;
        case 4:
            var_r1 = 4;
            var_r2 = 0;
            break;
        case 5:
            var_r1 = 5;
            var_r2 = 0;
            break;
        default:
            var_r1 = 0;
            var_r2 = 0x10;
            break;
    }
    WifiSetup_DWC_StartUtility(temp_r4, var_r1, var_r2);
    OS_FreeToHeap(0, -1, temp_r4);
}
