/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ebd48();                    /* extern */
s32 func_020ebe00();                   /* extern */

s32 func_020ebd18(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0;
    var_r4 = 0;
    do {
        func_020ebd48(arg0, var_r4);
        if ((func_020ebe00(arg0, var_r4, var_r5) | var_r5) != 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    return var_r5;
}
