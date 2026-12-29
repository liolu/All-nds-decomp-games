/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x27];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x5A];
    u8 fall;
    u8 unk_a1[0xD3];
    u8 quarter;
} Entity;

s16 func_0201df30(s32 x, s32 z);
s32 func_01ffb5d4(Vec4i *move, u8 quarter);

s32 func_020d998c(s32 range, Vec4i *pos) {
    Vec4i move;
    u16 angle = func_0201df30(pos->x, pos->z);

    angle = (range + (angle - ((Entity *) data_027e000c)->angle)) & 0xFFF;
    if (angle > range * 2) {
        return 1;
    }
    move.x = pos->x - ((Entity *) data_027e000c)->x;
    move.z = pos->z - ((Entity *) data_027e000c)->z;
    move.y = 0;
    return func_01ffb5d4(&move, ((Entity *) data_027e000c)->quarter);
}
