/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov022_0222793c();                       /* extern */

s32 func_ov022_02227914(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0xC4;
loop_1:
    if (func_ov022_0222793c(var_r5) != 0) {
        return var_r4;
    }
    var_r4 += 1;
    var_r5 += 0x1A4;
    if (var_r4 >= 4) {
        return -1;
    }
    goto loop_1;
}
