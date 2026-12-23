/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201e3b4(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xA0);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, s32 *, 0x98);
        case 1:
            return M2C_FIELD(arg0, s32 *, 0x90);
        case 2:
            return M2C_FIELD(arg0, s32 *, 0x94);
        case 3:
            return M2C_FIELD(arg0, s32 *, 0x9C);
        default:
            return 0x7FFFFFFF;
    }
}
