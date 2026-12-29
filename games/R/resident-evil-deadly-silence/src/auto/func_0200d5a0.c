/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

void func_0200df40(u32 *);
void func_0200d5a0(s32 a, s32 b, s32 c, u32 d, u8 e, u8 f, s16 g, s16 h, s8 i, s16 j) {
    data_021372ac[0] = 8;
    data_021372ac[1] = (b & 0xFFFF) | (a << 16);
    data_021372ac[2] = (c & 0xFFFF) | 0xFFFF0000;
    data_021372ac[3] = d;
    data_021372ac[4] = ((e & 0xF) << 8) | (f & 0xF);
    data_021372ac[5] = ((i & 0xFF) << 16) | (j & 0xFFFF);
    data_021372ac[6] = ((g & 0xFFFF) << 16) | (h & 0xFFFF);
    func_0200df40(data_021372ac);
}
