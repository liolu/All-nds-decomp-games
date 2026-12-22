/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d1760(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    u32 temp_r2;

    temp_r3 = (arg1 >> 3) & 0x1F;
    temp_r2 = (1 << (((s32) (arg2 + 7) >> 3) - (arg1 >> 3))) - 1;
    return (temp_r2 << temp_r3) | (temp_r2 >> (0x20 - temp_r3));
}
