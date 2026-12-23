/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204f5f8();             /* extern */

void func_0204f5d4(s32 arg0, s32 *arg1) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if ((var_r4 == 6) || (func_0204f5f8(arg0, arg1, var_r4), (*arg1 != 0x40))) {
        var_r4 += 1;
        if (var_r4 < 7) {
            goto loop_1;
        }
    }
}
