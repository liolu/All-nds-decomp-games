#include "m2c.h"

s32 func_0202741c();              /* extern */
extern M2C_UNK data_021059c8;

M2C_UNK *func_02027484(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021059c8;
    temp_r0 = func_0202741c(&data_021059c8, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
