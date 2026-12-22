#include "m2c.h"

s32 func_02027a10();                                /* extern */
M2C_UNK func_02027e38();                            /* extern */
s32 func_0208e004();           /* extern */

s32 func_02027e3c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r2;
    s32 temp_r0;

    if (func_02027a10() == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 != 0) {
        var_r2 = 0x20;
    } else {
        var_r2 = -0x20;
    }
    temp_r0 = func_0208e004(arg1, arg0, var_r2);
    if (temp_r0 == 0) {
        func_02027e38();
    }
    return temp_r0;
}
