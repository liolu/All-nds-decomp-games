#include "m2c.h"

s32 func_020084bc();                             /* extern */
s32 func_020084dc();                             /* extern */
s32 func_020d0858();                    /* extern */

s32 func_0208e194(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    var_r5 = -1;
    if (var_r4 != 0) {
    loop_1:
        if (func_020d0858(func_020084bc(var_r4), arg1) == 0) {
            var_r5 = func_020084dc(var_r4);
        } else {
            var_r4 += 0x20;
            if (var_r4 != 0) {
                goto loop_1;
            }
        }
    }
    return var_r5 + 0x20;
}
