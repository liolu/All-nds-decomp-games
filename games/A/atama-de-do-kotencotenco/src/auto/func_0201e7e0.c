#include "m2c.h"

M2C_UNK func_0201e82c(s32);                         /* extern */
s32 func_0201e840(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02025c6c(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_0201e7e0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r7;

    var_r7 = arg0;
    if (func_0201e840(arg0, arg3) != 0) {
        func_0201e82c(var_r7);
    }
    if (var_r7 != 0) {
        var_r7 += 4;
    }
    func_02025c6c(arg1, arg2, arg3, var_r7);
}
