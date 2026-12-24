/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern void *data_0207c808;

s32 func_02036600(void *arg0) {
    M2C_FIELD(data_0207c808, s32 *, 8) = (s32) (M2C_FIELD(data_0207c808, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0x18));
    return 0;
}
