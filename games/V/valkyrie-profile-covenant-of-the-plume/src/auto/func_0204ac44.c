#include "m2c.h"

s32 _s32_div_f();                        /* extern */
s32 func_0204aebc();                /* extern */

s32 func_0204ac44(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    if (arg3 <= 0) {
        return 0x316938;
    }
    temp_r4 = func_0204aebc(arg0, arg2);
    return _s32_div_f(temp_r4 - func_0204aebc(arg0, arg1), arg3);
}
