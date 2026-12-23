/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_02093ba0(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xB0);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, u16 *, 0x9C);
        case 1:
            return M2C_FIELD(arg0, u16 *, 0x98);
        case 2:
            return M2C_FIELD(arg0, u16 *, 0x9A);
        case 3:
            return 3U;
        default:
            return 0U;
    }
}
