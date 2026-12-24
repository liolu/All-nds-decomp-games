/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200aab4();                             /* extern */

s32 func_ov050_02225174(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;
    s32 var_r4;

    var_r4 = arg2;
    if (arg0 > arg1) {
        var_r4 = 0 - var_r4;
    }
    temp_r6 = arg0 + var_r4;
    if (func_0200aab4(temp_r6 - arg1) <= var_r4) {
        return arg1;
    }
    return temp_r6;
}
