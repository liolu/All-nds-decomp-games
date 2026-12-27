#include "m2c.h"

s32 func_02085aec(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if ((arg1 < 0) || ((s32) M2C_FIELD(arg0, s8 *, 9) <= arg1) || (arg2 < 0) || ((s32) M2C_FIELD(arg0, s8 *, 8) <= arg2)) {
        var_r0 = 0;
    } else {
        var_r0 = (arg1 * 0xC) + ((arg2 * 0x54) + (s32) (arg0 + 0xC));
    }
    if (var_r0 != 0) {
        return *(M2C_UNK *) var_r0;
    }
    return 0;
}
