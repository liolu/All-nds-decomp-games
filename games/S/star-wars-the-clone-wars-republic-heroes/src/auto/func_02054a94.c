/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_02054a94(u32 arg0) {
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;

    temp_r1_2 = arg0 - (0x55555555 & (arg0 >> 1));
    temp_r1_3 = (temp_r1_2 & 0x33333333) + (0x33333333 & (temp_r1_2 >> 2));
    temp_r1_4 = (temp_r1_3 + (temp_r1_3 >> 4)) & 0x0F0F0F0F;
    temp_r1   = temp_r1_4 + (temp_r1_4 >> 8);
    return (u8) (temp_r1 + (temp_r1 >> 0x10));
}
