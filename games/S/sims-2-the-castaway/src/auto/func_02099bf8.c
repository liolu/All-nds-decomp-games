#include "m2c.h"

s32 func_02099bac(M2C_UNK, s32 *, M2C_UNK);         /* extern */

s32 func_02099bf8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;

    if (func_02099bac(arg0, &sp0, arg1) != 0) {
        return sp0;
    }
    return 0;
}
