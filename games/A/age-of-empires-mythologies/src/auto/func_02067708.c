/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020676d4();                        /* extern */

s32 func_02067708(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (arg1 == func_020676d4(arg0, var_r4)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_1;
}
