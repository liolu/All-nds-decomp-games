/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

/* Blends two RGB555 colours, weight / 32 of a and the rest of b. */
u16 func_0200e408(u16 a, u16 b, u8 weight) {
    u32 inverse = 0x20 - weight;
    u32 mix;
    u16 color;

    mix   = (a & 0x1F) * weight + (b & 0x1F) * inverse;
    color = (mix >> 5) & 0x1F;
    mix   = (a & 0x3E0) * weight + (b & 0x3E0) * inverse;
    color |= (mix >> 5) & 0x3E0;
    mix = (a & 0x7C00) * weight + (b & 0x7C00) * inverse;
    color |= (mix >> 5) & 0x7C00;
    return color;
}
