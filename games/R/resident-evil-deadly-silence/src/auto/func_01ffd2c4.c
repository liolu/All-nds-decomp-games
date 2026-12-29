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

/* Step that turns the current entity towards a point. */
s32 func_01ffd2c4(Vec3 *pos, s16 step) {
    u16 angle = func_0201df30(pos->x, pos->z);
    u16 delta = (step + (angle - ((Entity *) data_027e000c)->angle)) & 0xFFF;

    if (delta < step * 2) {
        return 0;
    }
    if (delta > 0x800) {
        step = -step;
    }
    return step;
}
