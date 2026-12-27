/* compiler: 1.2/b56 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_021eefd0[], data_021eefc8[], data_021eefcc[], data_021eefd4[];
void func_020c98f8(u16 *src, u16 *dst, u32 size, s32 n) {
    u16 ratio = (data_021eefd4[n] << 8) / 100;
    u8 tr     = data_021eefd0[n];
    u8 tg     = data_021eefc8[n];
    u8 tb     = data_021eefcc[n];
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
