#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov004_020c1004(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_ov004_020c1d8c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02031a1c(0x64);
    if (temp_r0 == 0) {
        return;
    }
    func_ov004_020c1004(temp_r0, arg0, arg1, arg2, arg3);
}
