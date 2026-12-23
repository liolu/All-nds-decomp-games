/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201bc14(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xAC);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, s32 *, 0xA4);
        case 1:
            return M2C_FIELD(arg0, s32 *, 0x9C);
        case 2:
            return M2C_FIELD(arg0, s32 *, 0xA0);
        case 3:
            return M2C_FIELD(arg0, s32 *, 0xA8);
        default:
            return 0x7FFFFFFF;
    }
}
