/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u8 func_02012148(void *arg0) {
    u8 temp_r2;

    temp_r2                    = M2C_FIELD(arg0, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    return temp_r2;
}
