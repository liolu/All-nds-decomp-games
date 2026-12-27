#include "m2c.h"

s32 func_02000e78();              /* extern */
extern M2C_UNK data_020e0264;

M2C_UNK *func_02000ee0(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020e0264;
    temp_r0 = func_02000e78(&data_020e0264, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
