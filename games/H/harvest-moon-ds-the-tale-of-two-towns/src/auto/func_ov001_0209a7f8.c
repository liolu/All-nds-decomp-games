/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0209a7f8(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return temp_r2;
}
