/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
M2C_UNK func_ov063_0222987c();              /* extern */

void func_ov063_02229844(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r7;

    var_r7 = 0;
    var_r4 = arg0 + 0x38;
    do {
        if (arg2 == -1) {
            func_ov063_0222987c(var_r4, arg1);
        } else {
            func_ov063_0222987c(var_r4, func_020b7774(arg1, arg2));
        }
        var_r7 += 1;
        var_r4 += 0xF0;
    } while (var_r7 < 4);
}
