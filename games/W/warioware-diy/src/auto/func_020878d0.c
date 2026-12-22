#include "m2c.h"

s32 func_02087868();              /* extern */
extern M2C_UNK data_021cf554;

M2C_UNK *func_020878d0(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021cf554;
    temp_r0 = func_02087868(&data_021cf554, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
