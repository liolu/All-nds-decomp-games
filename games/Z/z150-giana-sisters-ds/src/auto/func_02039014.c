/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02039014(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x10);
    switch (temp_r0) {
        case 0:
            return 0x80;
        case 1:
        case 4:
            return 0x8000;
        case 2:
        case 3:
        case 5:
            return 0;
        default:
            return 0;
    }
}
