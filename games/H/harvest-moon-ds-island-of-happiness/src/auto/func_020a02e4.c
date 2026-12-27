#include "m2c.h"

s32 func_020a0250();                    /* extern */
s32 func_020a05f8();                             /* extern */
M2C_UNK func_020a0e78();               /* extern */

void func_020a02e4(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r4 = func_020a0250(arg0, var_r5);
        func_020a0e78(temp_r4, func_020a05f8(var_r5), var_r5);
        var_r5 += 1;
    } while (var_r5 <= 7);
}
