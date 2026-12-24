/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021107d0();                             /* extern */

s32 func_0201bb0c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x44;
loop_1:
    if (func_021107d0(var_r5) == 0) {
        return var_r4;
    }
    var_r4 += 1;
    var_r5 += 0xC;
    if (var_r4 >= 8) {
        return -1;
    }
    goto loop_1;
}
