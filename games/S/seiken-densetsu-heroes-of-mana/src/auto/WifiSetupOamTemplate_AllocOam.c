#include "m2c.h"

M2C_UNK WifiSetupOamTemplate_Copy(M2C_UNK, M2C_UNK, s32); /* extern */
s32 WifiSetupOam_Alloc(M2C_UNK, void *);                          /* extern */

s32 WifiSetupOamTemplate_AllocOam(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 sp[2];

    temp_r0 = WifiSetupOam_Alloc(arg0, sp);
    WifiSetupOamTemplate_Copy(arg0, arg1, temp_r0);
    return temp_r0;
}
