/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020cbd2c;

s32 func_0204d63c(void) {
    s32 var_r0;
    s32 var_r2;

    var_r0 = 0;
    var_r2 = 0;
    if ((M2C_FIELD(data_020cbd2c, u16 *, 0x1A) == 1) && (M2C_FIELD(data_020cbd2c, u16 *, 0x20) == 0)) {
        var_r2 = 1;
    }
    if ((var_r2 != 0) && (M2C_FIELD(data_020cbd2c, u16 *, 0x1C) == 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
