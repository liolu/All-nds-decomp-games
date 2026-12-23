/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02043854(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        case 0:
            return 4;
        case 1:
            return 5;
        case 2:
            return 6;
        case 3:
            return 7;
        case 4:
            return 0x14;
        case 5:
            return 0x15;
        case 6:
            return 0x16;
        case 7:
            return 0x17;
        default:
            return 4;
    }
}
