#include "m2c.h"

void func_02027e74(s16 *arg0, s32 arg1, s32 arg2) {
    s16 temp_r3;
    s32 var_r1;
    s32 var_r2;

    var_r1  = arg1;
    var_r2  = arg2;
    temp_r3 = *arg0;
    if ((s32) temp_r3 <= var_r2) {
        if ((s32) temp_r3 >= var_r1) {
            var_r1 = (s32) temp_r3;
        }
        var_r2 = var_r1;
    }
    *arg0 = (s16) var_r2;
}
