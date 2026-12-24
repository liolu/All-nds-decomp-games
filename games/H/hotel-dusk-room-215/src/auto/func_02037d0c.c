#include "m2c.h"

extern s32 data_020f0350;

s32 *func_02037d0c(s32 arg0) {
    s32 *var_r2;
    s32 temp_r1;

    var_r2 = &data_020f0350;
loop_1:
    temp_r1 = *var_r2;
    if (temp_r1 == 0) {
        var_r2 = NULL;
    } else if (temp_r1 != arg0) {
        var_r2 = (s32 *) ((s8 *) var_r2 + 0x10);
        goto loop_1;
    }
    return var_r2;
}
