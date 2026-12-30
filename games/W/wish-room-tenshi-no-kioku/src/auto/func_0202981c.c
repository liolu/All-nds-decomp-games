#include "m2c.h"

s32 func_02098040();
void func_0209a0c8();
extern M2C_UNK data_020ecbc4;
extern M2C_UNK data_0211020c;

s32 func_0202981c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_02098040(&data_0211020c, (s16) arg1, (s16) arg2) != 0) {
        if (arg3 == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
            func_0209a0c8(&data_020ecbc4);
        }
    } else if (arg3 != 0) {
        var_r4 = 1;
    } else {
        func_0209a0c8(&data_020ecbc4);
        var_r4 = 0;
    }
    return var_r4;
}
