#include "m2c.h"

s32 func_021221f4(); /* extern */

s32 func_0212232c(M2C_UNK arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_021221f4(arg0, &sp0, 0, 0) == 1) {
        return sp0;
    }
    return 0;
}
