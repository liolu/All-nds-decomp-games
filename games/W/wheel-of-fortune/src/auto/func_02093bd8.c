/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02093bd8(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xB0);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, s32 *, 0xA8);
        case 1:
            return M2C_FIELD(arg0, s32 *, 0xA0);
        case 2:
            return M2C_FIELD(arg0, s32 *, 0xA4);
        case 3:
            return M2C_FIELD(arg0, s32 *, 0xAC);
        default:
            return 0x7FFFFFFF;
    }
}
