/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202afc4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~1);
    return 1;
}
