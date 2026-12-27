#include "m2c.h"

s32 func_0201e69c();              /* extern */
extern M2C_UNK data_020fa4c0;

M2C_UNK *func_0201e704(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020fa4c0;
    temp_r0 = func_0201e69c(&data_020fa4c0, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
