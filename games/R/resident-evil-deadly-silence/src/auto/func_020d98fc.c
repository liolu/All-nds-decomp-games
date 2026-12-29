/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 unk_00[0x30];
    Vec3i pos;
    u8 pad3c[8];
    s16 angle;
} Entity;

extern s32 func_0201df30(s32 x, s32 z);
extern s32 Sqrt(s32 x);

s32 func_020d98fc(s32 arg0, s32 arg1, Vec3i *arg2) {
    s32 dx;
    s32 dz;
    s32 angle = func_0201df30(arg2->x, arg2->z);

    if (arg0 * 2 >= ((arg0 + (angle - ((Entity *) data_027e000c)->angle)) & 0xFFF)) {
        dz = arg2->z - ((Entity *) data_027e000c)->pos.z;
        dx = arg2->x - ((Entity *) data_027e000c)->pos.x;
        if ((s16) Sqrt(dx * dx + dz * dz) <= arg1) {
            return 1;
        }
    }
    return 0;
}
