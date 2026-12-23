/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201cf60();                             /* extern */

s32 func_0201a058(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0    = arg0;
    var_r4 = 0;
    var_r5 = arg0 + 0x110;
loop_1:
    if (arg1 == func_0201cf60(var_r5)) {
        return sp0 + 0x110 + (0x260 * var_r4);
    }
    var_r4 += 1;
    var_r5 += 0x260;
    if (var_r4 >= 6) {
        return 0;
    }
    goto loop_1;
}
