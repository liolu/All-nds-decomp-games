#include "m2c.h"

extern s32 data_020929e8;

s32 func_0205ba34(s32 arg0) {
    s32 *var_r2;
    s32 temp_r1;
    s32 var_r3;

    var_r2 = &data_020929e8;
    var_r3 = 0;
loop_1:
    temp_r1 = *var_r2;
    if (arg0 == temp_r1) {
        var_r3 = 1;
    } else if (temp_r1 >= 0) {
        var_r2 = (s32 *) ((s8 *) var_r2 + 0x14);
        goto loop_1;
    }
    return var_r3;
}
