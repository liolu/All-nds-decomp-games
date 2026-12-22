/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205d784();           /* extern */
M2C_UNK func_0205d7f4();                         /* extern */
M2C_UNK func_0205d924();               /* extern */
M2C_UNK func_020cc1dc();                            /* extern */
M2C_UNK func_020cc27c();               /* extern */
M2C_UNK func_020cc2ec();                            /* extern */
M2C_UNK func_020cc334();                            /* extern */
M2C_UNK func_020cc37c();               /* extern */
M2C_UNK func_020cc3e8();                            /* extern */
M2C_UNK func_020cc42c();                            /* extern */
M2C_UNK func_020cc444();               /* extern */
M2C_UNK func_020cc4a8();                            /* extern */
M2C_UNK func_020cc4e8();                            /* extern */
M2C_UNK func_020cc500();               /* extern */
M2C_UNK func_020cc564();                            /* extern */
M2C_UNK func_020cdf80();                    /* extern */

void func_02054f10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r9;

    var_r9 = arg0;
    var_r5 = 0;
    if (var_r9 & 3) {
        temp_r4 = arg3 * 2;
        temp_r0 = func_0205d784(temp_r4, 3, 4);
        var_r5  = temp_r0;
        func_0205d924(temp_r0, var_r9, temp_r4);
        var_r9 = var_r5;
    }
    temp_r4_2 = arg3 * 2;
    func_020cdf80(var_r9, temp_r4_2);
    if (arg5 == 0) {
        if (arg4 == 0) {
            func_020cc1dc();
            func_020cc27c(var_r9, (arg2 + (arg1 << 0xC)) * 2, temp_r4_2);
            func_020cc2ec();
        } else if (arg4 == 1) {
            func_020cc334();
            func_020cc37c(var_r9, (arg2 + (arg1 << 0xC)) * 2, temp_r4_2);
            func_020cc3e8();
        }
    } else if (arg4 == 0) {
        func_020cc42c();
        func_020cc444(var_r9, (arg2 + (arg1 << 0xC)) * 2, temp_r4_2);
        func_020cc4a8();
    } else if (arg4 == 1) {
        func_020cc4e8();
        func_020cc500(var_r9, (arg2 + (arg1 << 0xC)) * 2, temp_r4_2);
        func_020cc564();
    }
    if (var_r5 == 0) {
        return;
    }
    func_0205d7f4(var_r5);
}
