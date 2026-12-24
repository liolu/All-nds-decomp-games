#include "m2c.h"

M2C_UNK func_02066fcc(M2C_UNK);                     /* extern */
s32 func_0207246c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0207263c(s32);                         /* extern */
M2C_UNK func_020729d0(s32, M2C_UNK);                /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */

void func_0206702c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg2;
    if (var_r5 == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        temp_r0 = func_020997e0(0x3FC);
        var_r5  = temp_r0;
        if (var_r5 != 0) {
            var_r5 = func_0207246c(temp_r0, arg0);
        }
    }
    func_020729d0(var_r5, arg1);
    if ((var_r4 != 0) && (var_r5 != 0)) {
        func_0207263c(var_r5);
        func_020997f8(var_r5);
    }
    func_02066fcc(arg0);
}
