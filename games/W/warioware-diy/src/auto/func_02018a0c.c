/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02018a0c(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x1C) * M2C_FIELD(arg0, s32 *, 0x18)) + M2C_FIELD(arg0, s32 *, 0x14);
}
