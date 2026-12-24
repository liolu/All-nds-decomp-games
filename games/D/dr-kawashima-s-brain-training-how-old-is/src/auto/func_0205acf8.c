#include "m2c.h"

s32 func_0205acf8(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if ((temp_r0 >= 5) && (temp_r0 < 0xA)) {
        return 0x19;
    }
    if ((temp_r0 >= 0xA) && (temp_r0 < 0x10)) {
        return 0x1A;
    }
    if ((temp_r0 >= 0x10) && (temp_r0 < 0x12)) {
        return 0x1B;
    }
    if ((temp_r0 >= 0x12) && (temp_r0 < 0x17)) {
        return 0x1C;
    }
    return 0x1D;
}
