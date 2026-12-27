#include "m2c.h"

s32 func_021221f4(); /* extern */

s32 func_02122354(M2C_UNK arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_021221f4(arg0, 0, &sp0, 0) == 1) {
        return sp0;
    }
    return 0;
}
