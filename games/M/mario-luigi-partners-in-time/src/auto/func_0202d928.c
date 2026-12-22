/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0202d994();                    /* extern */
s32 func_0202d9d0();                                /* extern */

s32 func_0202d928(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg1 < -1) {
        return 0;
    }
    if (arg1 >= 4) {
        return 0;
    }
    if (arg2 < 0) {
        return func_0202d9d0();
    }
    var_r2 = arg2 * 4;
    if (arg1 >= 0) {
        var_r2 += arg1;
    }
    return func_0202d994(arg0, var_r2);
}
