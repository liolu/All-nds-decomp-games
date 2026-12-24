#include "m2c.h"

M2C_UNK func_0208f0a0(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020e4ab4;

void func_0208f5f0(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 var_r5;

    var_r4 = &data_020e4ab4;
    var_r5 = 0;
    do {
        if (M2C_FIELD(var_r4, u8 *, 0x2C) != 0) {
            func_0208f0a0(var_r4, arg0);
        }
        var_r5 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x44);
    } while (var_r5 < 0x10);
}
