/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 x : 1;
} Color;

s32 _s32_div_f(s32, s32);

void chgPalData(Color *src, Color *dst, s32 mul, s32 div) {
    Color color;
    s32 i;
    s32 r;
    s32 g;
    s32 b;
    src++;
    dst++;
    for (i = 0; i < 15; i++) {
        g = _s32_div_f(src->g * mul, div);
        b = _s32_div_f(src->b * mul, div);
        r = _s32_div_f(src->r * mul, div);
        src++;
        color.r = r;
        color.g = g;
        color.b = b;
        *dst    = color;
        dst++;
    }
}
