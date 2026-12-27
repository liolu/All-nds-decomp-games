#include "m2c.h"

M2C_UNK func_020174e8();                    /* extern */
M2C_UNK func_0202e22c();          /* extern */
s32 func_02037058();                    /* extern */
s32 func_0203bab8();                     /* extern */
s32 func_0203bf28(); /* extern */
s32 func_0203bf80(); /* extern */
s32 func_0203bfd8(); /* extern */

void func_0203bdc0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r6;
    void *temp_r7;

    temp_r0 = func_0203bab8(arg0, M2C_FIELD(arg0, s32 *, 0x1D8));
    var_r6  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r7 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x1DC) + var_r6) * 4)), void **, 0xB0);
        temp_r4 = func_0203bf28(arg0, arg1, arg2, -1);
        func_020174e8(temp_r4, func_0203bf80(arg0, arg1, arg2, -1));
        func_0202e22c(temp_r7 + 0x80, temp_r4, temp_r7 + 0x94, func_02037058(arg1, func_0203bfd8(arg0, arg1, arg2, -1)));
        M2C_FIELD(temp_r7, s32 *, 0x28) = temp_r4;
        var_r6 += 1;
    } while (var_r6 < temp_r0);
}
