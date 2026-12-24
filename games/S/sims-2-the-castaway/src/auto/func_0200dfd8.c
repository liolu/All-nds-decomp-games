#include "m2c.h"

s32 func_02098e34(M2C_UNK *);                       /* extern */
M2C_UNK func_02098f6c(M2C_UNK *, M2C_UNK, s32);     /* extern */

s32 func_0200dfd8(s32 arg0, M2C_UNK arg1, s32 arg2) {
    u8 sp0[8];

    func_02098f6c(sp0, arg1, arg0 + 0x20);
    if (func_02098e34(sp0) < arg2) {
        return 1;
    }
    return 0;
}
