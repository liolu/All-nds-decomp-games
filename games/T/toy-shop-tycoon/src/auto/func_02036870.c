/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern void *data_0207c808;

s32 func_02036870(void *arg0) {
    s32 var_r2;

    if (!(M2C_FIELD(data_0207c808, u8 *, 0x2C8) & (1 << M2C_FIELD(arg0, u8 *, 0x14)))) {
        return 0;
    } else {
        return 1;
    }
}
