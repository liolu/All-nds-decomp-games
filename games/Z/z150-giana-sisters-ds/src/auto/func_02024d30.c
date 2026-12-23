/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02024d30(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (0xFFFE & M2C_FIELD(arg0, u16 *, 0x32));
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return temp_r2;
}
