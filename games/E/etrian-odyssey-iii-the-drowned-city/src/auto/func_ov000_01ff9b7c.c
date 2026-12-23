/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov000_01ff9b7c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1 = arg0 * (arg1 - arg2);
    return arg2 + ((s32) (temp_r1 + ((u32) (temp_r1 >> 5) >> 0x1A)) >> 6);
}
