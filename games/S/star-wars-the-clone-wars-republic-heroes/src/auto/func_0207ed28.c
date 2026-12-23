/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207ed28(void) {
    s32 temp_r1;
    u16 temp_r1_2;

    temp_r1_2 = *(u16 *) 0x04000006;
    if ((s32) temp_r1_2 < 0xC0) {
        return 0;
    }
    temp_r1 = 0xD5 - temp_r1_2;
    if (temp_r1 <= 0) {
        return 0;
    }
    return ((u32) (0xAC8590 * temp_r1) >> 0xC) & ~3;
}
