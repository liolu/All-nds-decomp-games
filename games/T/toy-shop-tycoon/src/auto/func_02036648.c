/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern void *data_0207c808;

s32 func_02036648(void *arg0) {
    M2C_FIELD(data_0207c808, u8 *, 0x2C8) = (u8) (M2C_FIELD(data_0207c808, u8 *, 0x2C8) | (1 << M2C_FIELD(arg0, u8 *, 0x18)));
    return 0;
}
