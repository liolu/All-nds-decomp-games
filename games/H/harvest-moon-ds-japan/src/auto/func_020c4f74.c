/* compiler: 1.2/b56 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_021c4020[], data_021c4018[], data_021c401c[], data_021c4024[];
void func_020c4f74(u16 *src, u16 *dst, u32 size, s32 n) {
    u16 ratio = (data_021c4024[n] << 8) / 100;
    u8 tr     = data_021c4020[n];
    u8 tg     = data_021c4018[n];
    u8 tb     = data_021c401c[n];
    while (size != 0) {
        u16 x = *src++;
        s16 r = (u16) (x & 0x1f);
        s16 g = (u16) ((x & 0x3e0) >> 5);
        s16 b = (u16) ((x & 0x7c00) >> 10);
        size -= 2;
        r += (ratio * (tr - r)) >> 8;
        g += (ratio * (tg - g)) >> 8;
        b += (ratio * (tb - b)) >> 8;
        *dst++ = r | (g << 5) | (b << 10);
    }
}
