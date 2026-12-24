#include "m2c.h"

extern M2C_UNK data_020d515c;

u16 func_02002318(void) {
    u16 var_r0;
    u8 temp_r2;

    var_r0                                = 0;
    temp_r2                               = M2C_FIELD(&data_020d515c, u8 *, 0x37);
    M2C_FIELD(&data_020d515c, u8 *, 0x37) = 0U;
    if (temp_r2 != 0) {
        var_r0 = M2C_FIELD(&data_020d515c, u16 *, 0x28);
    }
    return var_r0;
}
