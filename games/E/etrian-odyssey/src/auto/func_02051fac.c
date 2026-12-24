#include "m2c.h"

s32 func_02036cec(s32, s32);                        /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */

s32 func_02051fac(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return func_02036cec(func_0206209c(0x11, 0), arg0);
}
