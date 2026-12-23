/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_020b5f00();                             /* extern */

s32 func_020b5cb8(void *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = func_020b5f00(arg1);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 7:
            return 0;
        case 5:
        case 6:
            return 2;
        case 3:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x1A0) < 4) {
                return 0;
            }
            return 2;
        default:
            return 0xC;
    }
}
