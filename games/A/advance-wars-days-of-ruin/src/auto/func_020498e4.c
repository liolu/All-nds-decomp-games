#include "m2c.h"

s32 func_02021c40();                  /* extern */

s32 func_020498e4(M2C_UNK arg0) {
    s32 sp0;

    if (func_02021c40(arg0, &sp0) == 0) {
        return -1;
    }
    return sp0;
}
