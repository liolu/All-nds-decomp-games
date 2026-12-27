#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();                  /* extern */
s32 func_ov002_02175d0c();                          /* extern */
M2C_UNK func_ov002_02176090();     /* extern */
extern M2C_UNK data_ov002_021a0ef4;
extern M2C_UNK func_ov002_02175d14;
extern M2C_UNK func_ov002_02175d4c;

s32 func_ov002_02175ff4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    temp_r0   = func_ov002_02175d0c();
    temp_r0_2 = func_0203c874((temp_r0 * 0x2C) + 8, &data_ov002_021a0ef4);
    var_r7    = temp_r0_2;
    if (var_r7 != 0) {
        var_r7 = func_0203aa2c(temp_r0_2, temp_r0, 0x2C, 8, &func_ov002_02175d14, &func_ov002_02175d4c);
    }
    var_r6 = 0;
    if (temp_r0 > 0) {
        var_r8 = var_r7;
        do {
            func_ov002_02176090(var_r8, arg0, var_r6);
            var_r6 += 1;
            var_r8 += 0x2C;
        } while (var_r6 < temp_r0);
    }
    return var_r7;
}
