/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_020ca55c(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xB4);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, u16 *, 0xA0);
        case 1:
            return M2C_FIELD(arg0, u16 *, 0x9C);
        case 2:
            return M2C_FIELD(arg0, u16 *, 0x9E);
        case 3:
            return 0U;
        default:
            return 0U;
    }
}
