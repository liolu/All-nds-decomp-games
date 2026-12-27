#include "m2c.h"

s32 func_020a876c(M2C_UNK);                         /* extern */
s32 func_020a8820(M2C_UNK);                         /* extern */
s32 func_020a8924();                                /* extern */

s32 func_020a89d8(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020a8924() != 0) {
        if (func_020a876c(arg0) != 0) {
            return 1;
        }
        if (func_020a8820(arg0) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
