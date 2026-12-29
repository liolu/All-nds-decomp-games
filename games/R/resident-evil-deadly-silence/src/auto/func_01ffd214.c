/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x44];
    s16 angle;
} Entity;

s32 func_0201df30(s32 x, s32 z);

/* Turns the current entity towards a point, or away from it with a negative step. */
s32 func_01ffd214(Vec3 *pos, s16 step) {
    s32 angle = func_0201df30(pos->x, pos->z);
    u16 delta;

    if (step & 0x8000) {
        step *= -1;
        angle = (angle + 0x800) & 0xFFF;
    }
    data_027e0024 = angle;

    delta = (step + (data_027e0024 - ((Entity *) data_027e000c)->angle)) & 0xFFF;
    if (delta < step * 2) {
        ((Entity *) data_027e000c)->angle = data_027e0024;
    } else {
        ((Entity *) data_027e000c)->angle -= step;
        if (delta <= 0x800) {
            ((Entity *) data_027e000c)->angle += step * 2;
        }
    }
    return angle;
}
