/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0205c4bc();                                /* extern */
s32 func_0205cfdc();                                /* extern */

s32 func_0205c160(void) {
    u32 temp_r0;

    temp_r0 = func_0205c4bc();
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
    return func_0205cfdc();
}
