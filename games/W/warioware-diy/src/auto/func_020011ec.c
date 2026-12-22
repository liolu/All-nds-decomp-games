/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020011ec(u8 *arg0) {
    u8 temp_r0;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r0 = *arg0;
    if (temp_r0 == 0) {
        return 0;
    }
    if ((u32) temp_r0 <= 0x7FU) {
        return 1;
    }
    if ((u32) temp_r0 <= 0xDFU) {
        return 2;
    }
    if ((u32) temp_r0 <= 0xEFU) {
        return 3;
    }
    if ((u32) temp_r0 <= 0xF7U) {
        return 4;
    }
    if ((u32) temp_r0 <= 0xFBU) {
        return 5;
    }
    return 6;
}
