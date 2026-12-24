#include "m2c.h"

extern u32 data_0210f224;
extern u32 data_0210f228;

s32 func_0206ae4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_lr;
    s32 var_r4;

    var_lr = 0;
    var_r4 = 0;
    if (arg0 < arg2) {
        if ((u32) data_0210f224 >= (u32) arg0) {
            if ((u32) data_0210f224 <= (u32) arg2) {
                var_r4 = 1;
            }
        }
    } else if (((u32) data_0210f224 <= (u32) arg0) && ((u32) data_0210f224 >= (u32) arg2)) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        if (arg1 < arg3) {
            if ((u32) data_0210f228 >= (u32) arg1) {
                if ((u32) data_0210f228 <= (u32) arg3) {
                    var_lr = 1;
                }
            }
        } else if (((u32) data_0210f228 <= (u32) arg1) && ((u32) data_0210f228 >= (u32) arg3)) {
            var_lr = 1;
        }
    }
    return var_lr;
}
