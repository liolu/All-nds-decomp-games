#include "m2c.h"

M2C_UNK MI_CpuFill8(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 WifiSetupHeap_AllocZeroed();                          /* extern */

s32 WifiSetupHeap_Alloc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = WifiSetupHeap_AllocZeroed();
    MI_CpuFill8(temp_r0, 0, arg0);
    return temp_r0;
}
