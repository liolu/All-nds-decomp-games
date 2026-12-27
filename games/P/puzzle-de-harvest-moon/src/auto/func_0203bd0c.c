#include "m2c.h"

s32 func_0203bca4();              /* extern */
extern M2C_UNK data_0207283c;

M2C_UNK *func_0203bd0c(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_0207283c;
    temp_r0 = func_0203bca4(&data_0207283c, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
