#include "m2c.h"

s32 func_0209c2c4();                                /* extern */

s32 func_0209c2a8(void) {
    s32 temp_r1;

    temp_r1 = func_0209c2c4() + 6;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3;
}
