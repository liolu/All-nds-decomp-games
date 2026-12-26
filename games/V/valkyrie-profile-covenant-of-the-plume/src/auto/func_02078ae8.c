/* compiler: 2.0/sp2p2 */
#include "m2c.h"

static inline s32 Mul(s32 a, s32 b) {
    s32 r = a * b;
    return r >> 12;
}
static inline s32 Lerp(s32 a, s32 b, s32 c, s32 d, s32 fx, s32 fy) {
    s32 xy = (fx * fy) >> 12;
    s32 x  = (b - a) * fx;
    s32 r;
    s32 y = (c - a) * fy;
    return ((d + (a - b - c)) * xy + x + y + (a << 12)) >> 12;
}

static inline s32 Pixel(s32 a, s32 b, s32 c, s32 d, s32 fx0, s32 fx1, s32 fy) {
    s32 hi = Lerp(a, b, c, d, fx1, fy);
    s32 v  = Lerp(a, b, c, d, fx0, fy) << 3;
    v |= hi << 11;
    return v;
}

u16 *func_02078ae8(u16 *dst, const u32 *top, const u32 *bottom, s32 fy) {
    int i;

    for (i = 0; i < 8; i++) {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        s32 a1;
        s32 c1;
        s32 a2;
        s32 c2;
        s32 a3;
        s32 c3;
        s32 a4;
        s32 c4;

        if (i == 0) {
            a = (top[i] >> 3) & 0x1F;
            c = (bottom[i] >> 3) & 0x1F;
            b = a;
            d = c;
        } else {
            a = (top[i - 1] >> 27) & 0x1F;
            b = (top[i] >> 3) & 0x1F;
            c = (bottom[i - 1] >> 27) & 0x1F;
            d = (bottom[i] >> 3) & 0x1F;
        }
        dst[0] = Pixel(a, b, c, d, 0xC00, 0x1000, fy);
        a1     = (top[i] >> 11) & 0x1F;
        c1     = (bottom[i] >> 11) & 0x1F;
        dst[1] = Pixel(b, a1, d, c1, 0x400, 0x800, fy);
        dst[2] = Pixel(b, a1, d, c1, 0xC00, 0x1000, fy);
        a2     = (top[i] >> 19) & 0x1F;
        c2     = (bottom[i] >> 19) & 0x1F;
        dst[3] = Pixel(a1, a2, c1, c2, 0x400, 0x800, fy);
        dst[4] = Pixel(a1, a2, c1, c2, 0xC00, 0x1000, fy);
        a3     = (top[i] >> 27) & 0x1F;
        c3     = (bottom[i] >> 27) & 0x1F;
        dst[5] = Pixel(a2, a3, c2, c3, 0x400, 0x800, fy);
        dst[6] = Pixel(a2, a3, c2, c3, 0xC00, 0x1000, fy);
        a4     = i == 7 ? a3 : (top[i + 1] >> 3) & 0x1F;
        c4     = i == 7 ? c3 : (bottom[i + 1] >> 3) & 0x1F;
        dst[7] = Pixel(a3, a4, c3, c4, 0x400, 0x800, fy);
        dst += 8;
    }
    return dst;
}
