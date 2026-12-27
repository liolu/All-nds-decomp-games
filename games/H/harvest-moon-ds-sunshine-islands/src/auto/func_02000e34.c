#include "m2c.h"

s32 func_02000dcc();              /* extern */
extern M2C_UNK data_020c6da4;

M2C_UNK *func_02000e34(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020c6da4;
    temp_r0 = func_02000dcc(&data_020c6da4, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
