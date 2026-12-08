/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_ov117_020ed4c0[];

void func_ov117_020e0090(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        data_ov117_020ed4c0[i * 2 + 4]                       = 0x200;
        *(s16 *) ((u8 *) data_ov117_020ed4c0 + i * 8 + 0x14) = 0;
    }
    data_ov117_020ed4c0[0xAAC / 4] &= ~0xFF;
}
