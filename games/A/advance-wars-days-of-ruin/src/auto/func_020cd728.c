#include "m2c.h"

extern M2C_UNK data_02168f08;

u8 func_020cd728(void) {
    u8 var_r0;

    if ((u8) ((u32) (M2C_FIELD(&data_02168f08, u16 *, 0xC) << 0x1D) >> 0x1D) == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
