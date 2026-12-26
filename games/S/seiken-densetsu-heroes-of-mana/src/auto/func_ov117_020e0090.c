#include "m2c.h"

extern s32 data_ov117_020ed4c0[];

void func_ov117_020e0090(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        data_ov117_020ed4c0[i * 2 + 4]            = 0x200;
        ((s16 *) data_ov117_020ed4c0)[i * 4 + 10] = 0;
    }
    data_ov117_020ed4c0[0x2ab] &= ~0xFF;
}
