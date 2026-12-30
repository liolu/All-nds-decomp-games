/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 x : 1;
} Rgb555;
extern s64 _s32_div_f(s32, s32);

void UpDownColor(Rgb555 *src, Rgb555 *dst, s32 counter, s32 amplitude) {
    Rgb555 color;
    s32 i;
    s32 delta;
    s32 r;
    s32 g;
    s32 b;
    delta = _s32_div_f(counter, amplitude < 0 ? -amplitude : amplitude) >> 32;
    if ((s32) _s32_div_f(counter, amplitude < 0 ? -amplitude : amplitude) & 1) {
        delta = (amplitude < 0 ? -amplitude : amplitude) - delta;
    }
    if (amplitude < 0) {
        delta = -delta;
    }
    src++;
    dst++;
    for (i = 0; i < 15; i++, src++, dst++) {
        r = delta + src->r;
        if (r < 0) {
            r = 0;
        } else if (r > 0x1f) {
            r = 0x1f;
        }
        g = delta + src->g;
        if (g < 0) {
            g = 0;
        } else if (g > 0x1f) {
            g = 0x1f;
        }
        b = delta + src->b;
        if (b < 0) {
            b = 0;
        } else if (b > 0x1f) {
            b = 0x1f;
        }
        color.r = (u16) r;
        color.g = (u16) g;
        color.b = (u16) b;
        *dst    = color;
    }
}
