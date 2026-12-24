#include "m2c.h"

void func_02036850(u32 *arg0, u32 arg1, u32 arg2) {
    u32 temp_r3;
    u32 var_r1;
    u32 var_r2;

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
