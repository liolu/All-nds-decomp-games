#include "m2c.h"

s32 func_020465c4();       /* extern */
s32 func_0206527c();       /* extern */

s32 func_020466d0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020465c4(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (func_0206527c(arg0, arg3, arg2) == 0) {
        return 1;
    }
    return 0;
}
