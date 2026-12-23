/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02055c38();                             /* extern */

s32 func_020559d4(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = func_02055c38(arg1);
    switch (temp_r0) {
        case 0:
        case 2:
            return 0;
        case 1:
            return 1;
        default:
        case 3:
            return 0xC;
    }
}
