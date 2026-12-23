/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 func_ov002_0213ec98(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (arg0 & 0xF) << arg1;
    return (u8) ((temp_r0 & 0xF) | ((s32) (temp_r0 & 0xF0) >> 4));
}
