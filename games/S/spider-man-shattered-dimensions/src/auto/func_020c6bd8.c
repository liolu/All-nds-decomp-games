/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020c6958();                        /* extern */

s32 func_020c6bd8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
loop_1:
    temp_r4 = func_020c6958(arg0, var_r5);
    if (temp_r4 != func_020c6958(arg1, var_r5)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 0xE) {
        return 0;
    }
    goto loop_1;
}
