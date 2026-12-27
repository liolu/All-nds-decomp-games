#include "m2c.h"

s32 func_0203cfc0();                                /* extern */
s32 func_0203d264();                                /* extern */
M2C_UNK func_0203d28c();                /* extern */
s32 func_0203d944(); /* extern */
extern M2C_UNK func_0203dd4c;

s32 func_0203db28(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0203d264();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0203cfc0();
        }
        var_r4 = func_0203d944(arg0, &func_0203dd4c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0203d28c(arg0, var_r4);
        }
    }
    return var_r4;
}
