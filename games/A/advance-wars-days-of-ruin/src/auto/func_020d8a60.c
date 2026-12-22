#include "m2c.h"

extern u16 data_02168f14;

u8 func_020d8a60(void) {
    u8 var_r0;

    if ((u8) ((u32) (data_02168f14 << 0x1D) >> 0x1D) == 7) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
