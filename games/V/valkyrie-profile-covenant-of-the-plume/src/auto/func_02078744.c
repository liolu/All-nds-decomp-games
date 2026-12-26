/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02078744(u8 *out, const u16 *src, s32 low, s32 mid, s32 high, s32 highScale, s32 highBias, s32 midScale,
                   s32 midBias) {
    u32 c;
    u32 u;
    u32 l;
    u32 r;
    s32 right;
    s32 cur;
    s32 left;
    u32 d;
    s32 below;
    int x;
    s32 above;
    int y;

    for (y = 0; y < 0xC0; y += 8) {
        s32 row  = y << 8;
        s32 up   = y == 0 ? 0 : (y - 8) << 8;
        s32 down = y == 0xB8 ? 0xBF : (y + 8) << 8;

        for (x = 0; x < 0x100; x += 8) {
            above = up + x;
            cur   = row + x;
            below = down + x;
            left  = x == 0 ? cur : cur - 8;
            right = x == 0xF8 ? cur : cur + 8;
            {
                s32 max;
                s32 blue;
                s32 min;
                s32 red;
                s32 green;
                s32 v;

                if (x == 0) {
                    c = src[cur];
                    u = src[above];
                    l = src[left];
                    r = src[right];
                    d = src[below];
                } else {
                    l = c;
                    {
                        const u16 *p = &src[right];
                        c            = r;
                        r            = *p;
                    }
                    u = src[above];
                    d = src[below];
                }
                red   = ((c & 0x1F) + (((u & 0x1F) + (l & 0x1F) + (r & 0x1F) + (d & 0x1F)) >> 2)) >> 1;
                green = (((c >> 5) & 0x1F) +
                         ((((u >> 5) & 0x1F) + ((l >> 5) & 0x1F) + ((r >> 5) & 0x1F) + ((d >> 5) & 0x1F)) >> 2)) >>
                        1;
                blue = (((c >> 10) & 0x1F) +
                        ((((u >> 10) & 0x1F) + ((l >> 10) & 0x1F) + ((r >> 10) & 0x1F) + ((d >> 10) & 0x1F)) >> 2)) >>
                       1;
                max = green > red ? green : red;
                max = blue > max ? blue : max;
                min = green < red ? green : red;
                min = blue < min ? blue : min;
                v   = min + ((max - min) >> 1);
                if (v > high) {
                    v = (v * highScale + highBias + 0x800) >> 12;
                } else if (v > mid) {
                    v = (v * midScale + midBias + 0x800) >> 12;
                } else if (v > low) {
                    v = (v >> 1) - (low >> 1);
                } else {
                    v = 0;
                }
                *out++ = (v << 3) | 1;
            }
        }
    }
}
