#include "m2c.h"

void func_0203f0ac(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_r1;
    s32 var_r2;

    var_r1  = arg1;
    var_r2  = arg2;
    temp_r3 = *arg0;
    if (temp_r3 <= var_r2) {
        if (temp_r3 >= var_r1) {
            var_r1 = temp_r3;
        }
        var_r2 = var_r1;
    }
    *arg0 = var_r2;
}
