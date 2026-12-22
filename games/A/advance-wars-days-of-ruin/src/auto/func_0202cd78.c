#include "m2c.h"

s32 func_0202c02c();                                /* extern */
s32 func_0202c444();                                /* extern */
M2C_UNK func_0202c46c();                /* extern */
s32 func_0202cc6c(); /* extern */
extern M2C_UNK func_0202d01c;

s32 func_0202cd78(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0202c444();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0202c02c();
        }
        var_r4 = func_0202cc6c(arg0, &func_0202d01c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0202c46c(arg0, var_r4);
        }
    }
    return var_r4;
}
