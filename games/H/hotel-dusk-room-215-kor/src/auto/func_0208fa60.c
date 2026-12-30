#include "m2c.h"

s32 func_020084ac();                             /* extern */
s32 func_020084cc();                             /* extern */
s32 func_020d09c0();                    /* extern */

s32 func_0208fa60(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    var_r5 = -1;
    if (var_r4 != 0) {
    loop_1:
        if (func_020d09c0(func_020084ac(var_r4), arg1) == 0) {
            var_r5 = func_020084cc(var_r4);
        } else {
            var_r4 += 0x20;
            if (var_r4 != 0) {
                goto loop_1;
            }
        }
    }
    return var_r5 + 0x20;
}
