/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020c0a8c();                             /* extern */

s32 func_020c095c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020c0a8c(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 1:
            return 3;
        case 2:
            return 7;
        default:
            return 0xC;
    }
}
