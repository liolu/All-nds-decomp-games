/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_ov001_0221d91c;

void func_ov001_022104b4(s8 arg0) {
    s8 var_r1;

    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1C) = arg0;
    if (arg0 == 2) {
        var_r1 = 4;
    } else {
        var_r1 = 6;
    }
    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1D) = var_r1;
}
