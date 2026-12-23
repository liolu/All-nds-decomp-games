/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020de76c();                                /* extern */
s32 func_020df27c();                                /* extern */

s32 func_020de410(void) {
    u32 temp_r0;

    temp_r0 = func_020de76c();
    if (temp_r0 <= 1U) {
        return 0;
    }
    if (temp_r0 < 7U) {
        return 1;
    }
    if (temp_r0 == 9) {
        return 4;
    }
    if (temp_r0 < 0xAU) {
        return 2;
    }
    if (temp_r0 == 0xB) {
        return 4;
    }
    if (temp_r0 < 0x10U) {
        return 3;
    }
    if (temp_r0 == 0x10) {
        return 5;
    }
    if (temp_r0 == 0x11) {
        return 4;
    }
    return func_020df27c();
}
