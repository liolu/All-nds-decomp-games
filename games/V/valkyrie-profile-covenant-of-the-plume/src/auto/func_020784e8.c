/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020784e8(u32 *dst, const u16 *src) {
    s32 y;
    s32 x;

    for (y = 0; y < 0xC0; y += 2) {
        for (x = 0; x < 0x100; x += 4) {
            const u32 *w = (const u32 *) &src[(y << 8) + x];
            u32 p        = w[0];
            u32 q        = w[1];
            u32 a        = p & 0xFFFF;
            u32 b        = p >> 16;
            u32 c        = q & 0xFFFF;
            u32 d        = q >> 16;
            *dst++       = (((((a >> 10) & 0x1F) + ((b >> 10) & 0x1F)) >> 1 << 10) | 0x8000 |
                      ((((a >> 5) & 0x1F) + ((b >> 5) & 0x1F)) >> 1 << 5) | (((a & 0x1F) + (b & 0x1F)) >> 1)) |
                     (((((c >> 10) & 0x1F) + ((d >> 10) & 0x1F)) >> 1 << 26) | 0x80000000 |
                      ((((c >> 5) & 0x1F) + ((d >> 5) & 0x1F)) >> 1 << 21) | (((c & 0x1F) + (d & 0x1F)) >> 1 << 16));
        }
    }
}
