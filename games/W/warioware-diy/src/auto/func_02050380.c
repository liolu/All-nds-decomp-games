#include "m2c.h"

s32 func_02050204(); /* extern */

s32 func_02050380(M2C_UNK arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_02050204(arg0, &sp0, 0, 0) == 1) {
        return sp0;
    }
    return 0;
}
