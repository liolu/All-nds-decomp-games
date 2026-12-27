/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_021cfaac[], data_021cfaa4[], data_021cfab0[], data_021cfaa8[];
void func_020b26c8(u16 *src, u16 *dst, u32 size, s32 n) {
    u16 ratio = (data_021cfaa8[n] << 8) / 100;
    u8 tr     = data_021cfaac[n];
    u8 tg     = data_021cfaa4[n];
    u8 tb     = data_021cfab0[n];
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
