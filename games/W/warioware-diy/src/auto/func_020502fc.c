#include "m2c.h"

s32 func_0207aa14();           /* extern */

s32 func_020502fc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_0207aa14(arg0, 3, 0);
    if (arg1 != 0) {
        var_r2 = temp_r0 & ~4;
    } else {
        var_r2 = temp_r0 | 4;
    }
    if (func_0207aa14(arg0, 4, var_r2) == 0) {
        return 1;
    }
    return 0;
}
