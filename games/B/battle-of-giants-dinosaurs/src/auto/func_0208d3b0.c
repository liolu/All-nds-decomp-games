/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208d3b0(void *arg0, u32 arg1) {
    u32 temp_r2;

    M2C_FIELD(arg0, u32 *, 0x1C) = arg1;
    temp_r2                      = M2C_FIELD(arg0, u32 *, 0x20);
    if (arg1 < temp_r2) {
        M2C_FIELD(arg0, u32 *, 0x20) = arg1;
        return 1;
    }
    if (arg1 > (u32) (temp_r2 + 9)) {
        M2C_FIELD(arg0, u32 *, 0x20) = (u32) (arg1 - 9);
        return 1;
    }
    return 0;
}
