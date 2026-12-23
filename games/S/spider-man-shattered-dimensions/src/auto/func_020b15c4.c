/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_020b178c();                             /* extern */

s32 func_020b15c4(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = func_020b178c(arg1);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            return 0;
        default:
            return 0xC;
    }
}
