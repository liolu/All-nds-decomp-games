/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020136a8();                                /* extern */

s32 func_020334ec(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
loop_1:
    if ((M2C_FIELD(var_r5, s32 *, 4) != 0) && (arg1 == func_020136a8())) {
        return M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4);
    }
    var_r4 += 1;
    var_r5 += 4;
    if (var_r4 >= 8) {
        return 0;
    }
    goto loop_1;
}
