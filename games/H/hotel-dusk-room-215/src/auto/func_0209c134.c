#include "m2c.h"

extern s32 data_020fab2c;
extern M2C_UNK data_020fab30;

s32 func_0209c134(s32 arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 *var_r3;

    var_r3 = &data_020fab2c;
    var_r2 = 0;
loop_1:
    temp_r1 = *var_r3;
    if (temp_r1 < 0) {
        return 0;
    }
    if (arg0 != temp_r1) {
        var_r3 = (s32 *) ((s8 *) var_r3 + 0xC);
        var_r2 += 1;
        goto loop_1;
    }
    return *((M2C_UNK *) ((s8 *) &data_020fab30 + (var_r2 * 0xC)));
}
