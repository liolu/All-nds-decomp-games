/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 14;
    u32 t : 8;
    u32 pad1 : 10;
    u8 pad[0x60 - 4];
    s8 x0;
    s8 y0;
    u8 pad2[4];
    s8 x1;
    s8 y1;
    u8 pad3[0xCC - 0x68];
    u8 m;
} S;

s32 GetNearDistance(S *o, s32 d) {
    s32 r;
    s32 dx;
    s32 dy;

    if (o->t == 3 || o->t == 4 || (o->m != 0 && o->m != 5)) {
        dx = o->x0 - o->x1;
        if (dx < 0) {
            dx = -dx;
        }
        if (dx < d) {
            dy = o->y0 - o->y1;
            if (dy < 0) {
                dy = -dy;
            }
            if (dy < d) {
                r = 1;
                goto end;
            }
        }
        r = 0;
    } else {
        r = 1;
    }
end:
    return r;
}