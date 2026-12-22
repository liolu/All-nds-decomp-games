#include "m2c.h"

extern u16 data_02168f14;

s32 func_020a27b8(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (((u32) (data_02168f14 << 0x12) >> 0x1F) == 0) {
        return -1;
    }
    if (arg0 == 0) {
        return -1;
    }
    if (arg1 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    return var_r1 + ((arg0 - 1) * 2);
}
