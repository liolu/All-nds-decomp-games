#include "m2c.h"

M2C_UNK func_0202d150();     /* extern */
s32 func_02037058();                    /* extern */
s32 func_0203bab8();                     /* extern */
s32 func_0203bf28();   /* extern */
s32 func_0203bfd8();   /* extern */

void func_0203bd1c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r7;
    void *temp_r8;

    temp_r0 = func_0203bab8(arg0, M2C_FIELD(arg0, s32 *, 0x1D8));
    var_r7  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r8 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x1DC) + var_r7) * 4)), void **, 0xB0);
        temp_r4 = func_0203bf28(arg0, arg1, var_r7, 2);
        func_0202d150(temp_r8 + 0x4C, temp_r4, func_02037058(arg1, func_0203bfd8(arg0, arg1, var_r7, 2)), temp_r8 + 0x44,
                      temp_r8 + 0x20);
        M2C_FIELD(temp_r8, s32 *, 0x30) = temp_r4;
        var_r7 += 1;
    } while (var_r7 < temp_r0);
}
