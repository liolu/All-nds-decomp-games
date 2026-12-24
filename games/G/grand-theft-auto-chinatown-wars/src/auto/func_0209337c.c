/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209379c();                        /* extern */

s32 func_0209337c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_0209379c(arg0, var_r4) != 0) {
        return var_r4;
    }
    var_r4 += 1;
    if (var_r4 >= 3) {
        return 3;
    }
    goto loop_1;
}
