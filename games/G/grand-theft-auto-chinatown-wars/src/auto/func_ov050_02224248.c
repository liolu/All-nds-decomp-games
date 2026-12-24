/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */

s32 func_ov050_02224248(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x54;
loop_1:
    if (func_020a74d8(var_r5) == 0) {
        return var_r4;
    }
    var_r4 += 1;
    var_r5 += 8;
    if (var_r4 >= 8) {
        return -1;
    }
    goto loop_1;
}
