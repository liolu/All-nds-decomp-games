/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}
static inline void Line(s16 x0, s16 y0, s16 x1, s16 y1) {
    *(volatile u32 *) 0x04000500 = 3;
    Vertex(x0, y0, 0);
    Vertex(x1, y1, 0);
    Vertex(x0, y0, 0);
    Vertex(x1, y1, 0);
    *(volatile u32 *) 0x04000504 = 0;
}
void func_020cc0d4(s32 x0, s32 y0, s32 x1, s32 y1) {
    s16 top    = (s32) (42.666668f * (y0 - 0x5F));
    s16 bottom = (s32) (42.666668f * (y1 - 0x5F));
    s16 left   = (x0 - 0x7F) << 5;
    s16 right  = (x1 - 0x7F) << 5;
    top        = -top;
    bottom     = -bottom;
    Line(left, top, right, bottom);
}
