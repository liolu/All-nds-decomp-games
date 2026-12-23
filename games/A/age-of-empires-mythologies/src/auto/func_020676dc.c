/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02067708();                        /* extern */

s32 func_020676dc(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
loop_1:
    if (func_02067708(arg0, var_r5) == 0) {
        if (var_r4 == arg1) {
            return var_r5;
        }
        var_r4 += 1;
        goto block_5;
    }
block_5:
    var_r5 += 1;
    if (var_r5 >= 8) {
        return 8;
    }
    goto loop_1;
}
