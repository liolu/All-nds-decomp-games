#include "m2c.h"

s32 func_02040d20();                       /* extern */
extern M2C_UNK data_021c0570;

s32 func_0207c6b8(void) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_02040d20(&data_021c0570);
    var_r1  = 0;
    if (temp_r0 != 0) {
        var_r1 = temp_r0;
    }
    return var_r1;
}
