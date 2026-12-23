/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_0205fa28();                             /* extern */

s32 func_0205f0dc(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = func_0205fa28(arg1);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 2;
        default:
            return 0xC;
    }
}
