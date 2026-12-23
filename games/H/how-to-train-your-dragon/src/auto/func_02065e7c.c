/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02065e7c(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x54) = 0xD24;
    return temp_r2;
}
