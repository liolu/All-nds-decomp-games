/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

void func_0200df40(u32 *);
void func_0200d6d0(s32 a, s32 b, s32 c, u32 d, u8 e, u8 f, s16 g, s16 h, s8 i, s16 j, u16 k) {
    data_021372ac[0] = 4;
    data_021372ac[1] = b | (a << 16);
    data_021372ac[2] = c;
    data_021372ac[3] = d;
    data_021372ac[4] = (i & 0xFF) | (((e & 0xFF) << 16) | ((f & 0xFF) << 8));
    data_021372ac[5] = ((j & 0xFFFF) << 16) | (k & 0xFFFF);
    data_021372ac[6] = ((g & 0xFFFF) << 16) | (h & 0xFF);
    func_0200df40(data_021372ac);
}
