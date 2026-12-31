/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_021c09a0;

s32 func_02042fe8(s32 arg0, s32 arg1) {
    s32 j;
    s32 i;
    u8 *ip;
    s32 sum;

    sum = *(s32 *) ((u8 *) &data_021c09a0 + arg1 * 0x4C);
    ip = (u8 *) &data_021c09a0 + arg1 * 0x4C;
    for (i = 0; i < 0x40; i++) {
        sum += ip[4 + i];
    }
    for (j = 0; j < 4; j++) {
        sum += *(u16 *) (ip + 0x44 + j * 2);
    }
    return sum;
}
