#include "m2c.h"

extern M2C_UNK data_022bb034;

s32 func_02096448(void) {
    s32 var_r1;
    M2C_UNK *var_r2;

    var_r2 = &data_022bb034;
    var_r1 = 0;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 0x84) != 2) {
        return 1;
    }
    var_r1 += 1;
    var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 0x88);
    if (var_r1 >= 4) {
        return 2;
    }
    goto loop_1;
}
