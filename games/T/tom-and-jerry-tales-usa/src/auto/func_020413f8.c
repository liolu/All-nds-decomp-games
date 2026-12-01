#include "m2c.h"

s32 (*func_0204135c())(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020413f8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 (*temp_r0)(M2C_UNK, M2C_UNK, M2C_UNK);

    temp_r0 = func_0204135c();
    if (temp_r0 == NULL) {
        return 0;
    }
    return temp_r0(arg1, arg2, arg3);
}
