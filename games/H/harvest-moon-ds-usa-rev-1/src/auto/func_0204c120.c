#include "m2c.h"

s32 func_02025b2c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020c5444(M2C_UNK, s32);                /* extern */

void func_0204c120(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020c5444(arg1, func_02025b2c(arg0 + 0x1F5C, arg2));
}
