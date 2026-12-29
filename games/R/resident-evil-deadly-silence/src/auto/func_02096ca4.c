/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

static inline u32 Clamp(u32 value) {
    if (value > 0x1f) {
        value = 0x1f;
    }
    return value;
}

u16 func_02096ca4(s32 a, s32 b, s32 ratio) {
    s32 inverse = 0x10 - ratio;
    u32 red     = (u32) ((a & 0x1f) * ratio + (b & 0x1f) * inverse) >> 4;
    u32 green   = (u32) (((a >> 5) & 0x1f) * ratio + ((b >> 5) & 0x1f) * inverse) >> 4;
    u32 blue    = (u32) (((a >> 10) & 0x1f) * ratio + ((b >> 10) & 0x1f) * inverse) >> 4;

    if (red > 0x1f) {
        red = 0x1f;
    }
    if (green > 0x1f) {
        green = 0x1f;
    }
    if (blue > 0x1f) {
        blue = 0x1f;
    }
    return red | (green << 5) | (blue << 10);
}
