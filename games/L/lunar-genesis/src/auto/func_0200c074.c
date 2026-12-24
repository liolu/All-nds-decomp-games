#include "m2c.h"

extern M2C_UNK data_020ac44c;

s32 func_0200c074(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg0 == 1) {
        var_r3 = M2C_FIELD(&data_020ac44c, s32 *, 0x10);
    } else {
        var_r3 = M2C_FIELD(&data_020ac44c, s32 *, 0xC);
    }
    return var_r3 + ((arg1 + (arg2 << 5)) * 2);
}
