#include "m2c.h"

s32 func_02116f1c();                /* extern */
s32 func_02116ff4();                                /* extern */
s32 func_02117034();                    /* extern */

s32 func_02117b90(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;

    if (arg2 != 2) {
        if (func_02116ff4() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_02117034(arg0, func_02116f1c(arg1, 0)) != 0) {
        return 1;
    }
    return 0;
}
