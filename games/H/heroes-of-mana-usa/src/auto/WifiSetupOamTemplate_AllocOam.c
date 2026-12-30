#include "m2c.h"

M2C_UNK WifiSetupOamTemplate_Copy(M2C_UNK, M2C_UNK, s32); /* extern */
s32 WifiSetupOam_Alloc();                          /* extern */

s32 WifiSetupOamTemplate_AllocOam(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = WifiSetupOam_Alloc();
    WifiSetupOamTemplate_Copy(arg0, arg1, temp_r0);
    return temp_r0;
}
