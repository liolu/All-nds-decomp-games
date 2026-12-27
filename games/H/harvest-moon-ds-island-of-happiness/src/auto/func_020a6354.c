#include "m2c.h"

s32 func_02049ed4();                         /* extern */
s32 func_020a4310();                         /* extern */
M2C_UNK func_020a51dc();            /* extern */

void func_020a6354(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4  = 0;
    var_r5  = 0;
    temp_r0 = func_02049ed4(0);
    if ((temp_r0 != 6) && (temp_r0 != 7)) {

    } else {
        var_r4 = 1;
    }
    if (func_020a4310(arg0) != 0) {
        var_r5 = 1;
    }
    if ((var_r4 != 0) && (var_r5 != 0)) {
        func_020a51dc(arg0, 7);
    }
}
