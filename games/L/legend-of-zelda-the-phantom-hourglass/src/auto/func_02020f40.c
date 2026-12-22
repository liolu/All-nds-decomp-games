#include "m2c.h"

s32 func_020204c8();                                /* extern */
s32 func_0202093c();                                /* extern */
M2C_UNK func_02020964();                /* extern */
s32 func_02020dc8(); /* extern */
extern M2C_UNK func_020211a0;

s32 func_02020f40(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0202093c();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020204c8();
        }
        var_r4 = func_02020dc8(arg0, &func_020211a0, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02020964(arg0, var_r4);
        }
    }
    return var_r4;
}
