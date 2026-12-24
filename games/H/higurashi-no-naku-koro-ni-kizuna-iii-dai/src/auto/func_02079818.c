#include "m2c.h"

extern M2C_UNK data_02240444;

s32 func_02079818(s32 arg0) {
    s32 var_r2;
    M2C_UNK *var_r3;

    var_r3 = &data_02240444;
    var_r2 = 0;
loop_1:
    if (arg0 == M2C_FIELD(var_r3, s32 *, 0xCA8)) {
        return 1;
    }
    var_r2 += 1;
    var_r3 = (M2C_UNK *) ((s8 *) var_r3 + 0xB4);
    if (var_r2 >= 0x18) {
        return 0;
    }
    goto loop_1;
}
