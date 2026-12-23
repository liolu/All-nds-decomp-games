/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201da68();               /* extern */
s32 func_0201daac();                        /* extern */
M2C_UNK func_0201dae4();               /* extern */
s32 func_0201db2c();                        /* extern */

s32 func_0201db64(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (func_0201daac() >= 5) {
        return 0;
    }
    var_r4 = func_0201db2c(arg0, arg1);
    if (var_r4 >= 0) {
        var_r4 += arg2;
        if (var_r4 >= 0x3E8) {
            func_0201da68(arg0, arg1, func_0201daac(arg0, arg1) + 1);
            var_r4 -= 0x3E8;
        }
        func_0201dae4(arg0, arg1, var_r4);
    }
    if (func_0201daac(arg0, arg1) >= 5) {
        return 0;
    }
    return var_r4;
}
