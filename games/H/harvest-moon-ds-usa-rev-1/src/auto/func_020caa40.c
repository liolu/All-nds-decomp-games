/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_021cbb20[], data_021cbb18[], data_021cbb24[], data_021cbb1c[];
void func_020caa40(u16 *src, u16 *dst, u32 size, s32 n) {
    u16 ratio = (data_021cbb1c[n] << 8) / 100;
    u8 tr     = data_021cbb20[n];
    u8 tg     = data_021cbb18[n];
    u8 tb     = data_021cbb24[n];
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
