/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern void *data_0207c808;

s32 func_02036714(void *arg0) {
    if (M2C_FIELD(data_0207c808, s32 *, 0x2BC) == M2C_FIELD(arg0, s32 *, 0x14)) {
        return 1;
    }
    return 0;
}
