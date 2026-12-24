#include "m2c.h"

u32 func_0204ccf4(u32 arg0, u32 arg1) {
    u32 temp_r1;
    u32 var_r5;

    var_r5  = arg0;
    temp_r1 = arg0 % arg1;
    if (temp_r1 != 0) {
        var_r5 += arg1 - temp_r1;
    }
    return var_r5;
}
