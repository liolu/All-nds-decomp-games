/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u8 func_020120b8(void *arg0, u8 *arg1) {
    u8 temp_r2;

    *arg1                      = M2C_FIELD(arg0, u8 *, 0x14);
    temp_r2                    = M2C_FIELD(arg0, u8 *, 0xD);
    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
    return temp_r2;
}
