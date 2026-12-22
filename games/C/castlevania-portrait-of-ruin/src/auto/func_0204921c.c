/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007168();   /* extern */
s32 func_02049654();                                /* extern */
s32 func_0204a3a0();                                /* extern */
s32 func_0204d02c();                                /* extern */
M2C_UNK func_0204d0e8();            /* extern */

s32 func_0204921c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (arg2 == 0) {
        if (func_0204d02c() != 0) {
            var_r4 = func_0204a3a0();
        } else {
            var_r4 = func_02049654();
        }
        if (var_r4 == 0) {
            func_02007168(0, 0, 0);
            func_0204d0e8(1, 1);
        }
    }
    return var_r4;
}
