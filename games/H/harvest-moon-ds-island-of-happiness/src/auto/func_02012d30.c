#include "m2c.h"

s32 func_02011fd4();                                /* extern */
s32 func_020123ec();                                /* extern */
M2C_UNK func_02012414();                /* extern */
s32 func_02012bb8(); /* extern */
extern M2C_UNK func_02012f90;

s32 func_02012d30(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020123ec();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02011fd4();
        }
        var_r4 = func_02012bb8(arg0, &func_02012f90, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02012414(arg0, var_r4);
        }
    }
    return var_r4;
}
