#include "m2c.h"

extern M2C_UNK data_0215c324;

s32 func_020a1d74(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_0215c324, u8 *, 0x12) +
             (M2C_FIELD(&data_0215c324, u8 *, 0x10) + M2C_FIELD(&data_0215c324, u8 *, 0x11));
    if (var_r0 >= 0x3E8) {
        var_r0 = 0x3E7;
    }
    return var_r0;
}
