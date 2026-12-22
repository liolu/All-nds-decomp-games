#include "m2c.h"

M2C_UNK func_020a231c();                    /* extern */
s32 func_020a8a4c();                    /* extern */

void func_020cf058(M2C_UNK arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if (var_r5 == 0) {
            func_020a231c(var_r5, 0);
        } else {
            func_020a231c(var_r5, func_020a8a4c(arg0, var_r5));
        }
        var_r5 += 1;
    } while (var_r5 < 5);
}
