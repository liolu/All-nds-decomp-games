#include "m2c.h"

s32 func_02020408();                                /* extern */
s32 func_020208b4();                                /* extern */
M2C_UNK func_020208dc();                /* extern */
s32 func_020210a8(); /* extern */
extern M2C_UNK func_02021458;

s32 func_020211b4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020208b4();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_02020408();
        }
        var_r4 = func_020210a8(arg0, &func_02021458, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020208dc(arg0, var_r4);
        }
    }
    return var_r4;
}
