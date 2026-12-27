#include "m2c.h"

s32 func_020c5ff4();                                /* extern */
s32 func_020c6044(M2C_UNK, M2C_UNK);                /* extern */

s32 func_020c605c(M2C_UNK arg0, M2C_UNK arg1) {
    if ((func_020c5ff4() != 0) && (func_020c6044(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
