#include "m2c.h"

extern u16 data_021762c6;

s32 func_02013768(void) {
    s32 var_r0;
    u16 temp_r2;

    var_r0  = 0;
    temp_r2 = data_021762c6 + 0xFFF5;
    if ((u32) temp_r2 > 4U) {
        return 0;
    }
    if ((1 << temp_r2) & 0x17) {
        var_r0 = 1;
    }
    return var_r0;
}
