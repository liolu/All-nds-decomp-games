/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020d1030;

s32 func_0205a5ec(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((M2C_FIELD(data_020d1030, u16 *, 0x3A) != 0) && (M2C_FIELD(data_020d1030, u16 *, 0x42) == 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
