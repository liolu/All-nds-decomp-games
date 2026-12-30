#include "m2c.h"

s32 func_02097770();
s32 func_02097344();
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_020b5f00(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg2;
    if (var_r5 == 0) {
        var_r5 = 0x2F;
    }
    var_r4 = arg3;
    if (var_r5 < 0) {
        var_r5 = (s32) M2C_FIELD((void *) func_02097770(&data_0211020c), s16 *, 4);
    }
    if (var_r4 < 0) {
        var_r4 = func_02097344(&data_02104738, (s32) (s16) arg1);
    }
    return M2C_FIELD((arg0 + ((var_r5 - 1) << 6) + (var_r4 * 4)), s32 *, 4);
}
