/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    u8 unk_00[0x30];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[0x5A];
    s16 width;
    s16 height;
    s16 depth;
} Entity;

typedef struct {
    u8 unk_00[0xF74];
    s32 x;
    s32 y;
    s32 z;
} World;

typedef struct {
    u8 unk_00[0x88];
    s16 angle;
} Player;

extern Player data_02144bc0;
extern World data_02143cc0;
extern SVec3 data_027e0028;
void func_020a2198(s16 angle, SVec3 *src, SVec3 *dst);

/* Checks if the point in front of the player is inside the box of the entity. */
s32 func_01ffb058(Entity *self) {
    s32 x;
    s32 depth;
    s32 z;
    s32 dx;
    s32 dz;

    data_027e0028.x = 0x1D6;
    data_027e0028.z = 0;
    func_020a2198(data_02144bc0.angle, &data_027e0028, &data_027e0028);
    data_027e0028.x += data_02143cc0.x;
    data_027e0028.z += data_02143cc0.z;
    x     = data_027e0028.x;
    z     = data_027e0028.z;
    dx    = x - self->x;
    dz    = z - self->z;
    depth = self->depth;
    if ((u32) (dx + self->width) > self->width * 2) {
        return 0;
    }
    if ((u32) (dz + depth) > depth * 2) {
        return 0;
    }
    if ((x < 0 ? -x : x) > (z < 0 ? -z : z)) {
        data_027e0028.z = 0;
    } else {
        data_027e0028.x = 0;
    }
    return 1;
}
