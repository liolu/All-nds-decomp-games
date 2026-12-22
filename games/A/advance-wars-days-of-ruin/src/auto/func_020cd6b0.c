#include "m2c.h"

extern M2C_UNK data_0215d9b8;

u8 func_020cd6b0(void) {
    u8 var_r0;

    if (((u32) (M2C_FIELD(&data_0215d9b8, u16 *, 6) << 0x11) >> 0x1F) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
