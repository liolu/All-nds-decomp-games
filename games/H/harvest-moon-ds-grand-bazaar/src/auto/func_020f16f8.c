#include "m2c.h"

s32 func_020f16a4();                         /* extern */
s32 func_020f16b8();                                /* extern */

s32 func_020f16f8(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020f16b8() == 3) {
        if ((func_020f16a4(arg0) & 4) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
