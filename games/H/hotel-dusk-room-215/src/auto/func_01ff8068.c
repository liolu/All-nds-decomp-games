#include "m2c.h"

extern M2C_UNK data_01ffa128;

s32 func_01ff8068(f32 arg0) {
    s32 var_r4;
    M2C_UNK *var_r5;
    f32 var_r7;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = &data_01ffa128;
    var_r7 = arg0;
    var_r6 = 0;
    do {
        if (var_r7 >= M2C_FIELD(var_r5, f32 *, 0xC)) {
            var_r7 -= M2C_FIELD(var_r5, f32 *, 0xC);
            var_r4 += M2C_FIELD(var_r5, s32 *, 0);
        }
        var_r6 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x14);
    } while (var_r6 < 0x10);
    return var_r4;
}
