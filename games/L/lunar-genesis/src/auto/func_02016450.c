#include "m2c.h"

s32 func_02016450(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (arg0 >= var_r1) {
        var_r1 += 0x10000;
    }
    return var_r1 - arg0;
}
