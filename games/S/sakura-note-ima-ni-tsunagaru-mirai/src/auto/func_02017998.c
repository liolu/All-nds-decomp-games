#include "m2c.h"

s32 func_02017930();              /* extern */
extern M2C_UNK data_020a8eb4;

M2C_UNK *func_02017998(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020a8eb4;
    temp_r0 = func_02017930(&data_020a8eb4, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
