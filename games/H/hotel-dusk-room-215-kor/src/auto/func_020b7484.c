#include "m2c.h"

s32 func_020991cc();
s32 func_02098c50();
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_020b7484(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg2;
    if (var_r5 == 0) {
        var_r5 = 0x2F;
    }
    var_r4 = arg3;
    if (var_r5 < 0) {
        var_r5 = (s32) M2C_FIELD((void *) func_020991cc(&data_021105f8), s16 *, 4);
    }
    if (var_r4 < 0) {
        var_r4 = func_02098c50(&data_02104afc, (s32) (s16) arg1);
    }
    return M2C_FIELD((arg0 + ((var_r5 - 1) << 6) + (var_r4 * 4)), s32 *, 4);
}
