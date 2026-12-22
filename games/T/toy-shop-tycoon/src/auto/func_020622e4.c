#include "m2c.h"

s32 func_020618c4();                                /* extern */
s32 func_02061b68();                                /* extern */
M2C_UNK func_02061b90();                /* extern */
s32 func_0206216c(); /* extern */
extern M2C_UNK func_02062544;

s32 func_020622e4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02061b68();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020618c4();
        }
        var_r4 = func_0206216c(arg0, &func_02062544, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02061b90(arg0, var_r4);
        }
    }
    return var_r4;
}
