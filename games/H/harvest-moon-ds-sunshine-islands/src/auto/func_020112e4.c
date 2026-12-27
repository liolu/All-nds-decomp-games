#include "m2c.h"

s32 func_020105a4();                                /* extern */
s32 func_02010a0c();                                /* extern */
M2C_UNK func_02010a34();                /* extern */
s32 func_020111d8(); /* extern */
extern M2C_UNK func_02011588;

s32 func_020112e4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02010a0c();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020105a4();
        }
        var_r4 = func_020111d8(arg0, &func_02011588, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02010a34(arg0, var_r4);
        }
    }
    return var_r4;
}
