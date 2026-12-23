/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203747c(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r1) {
        case 0:
        case 2:
            return 0;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xC) != 0) {
                return 1;
            }
            return 0;
        case 3:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0xC) != 0) {
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}
