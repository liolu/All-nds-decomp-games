/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 w;
} SVec4;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s16 pos[4];
    u16 type;
    u16 flags;
} Wall;

typedef struct {
    s32 x : 16;
    s32 z : 16;
    s32 unk4;
    Wall *walls[4];
} WallMap;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x27];
    Vec3 pos;
    SVec3 old;
    u8 pad42[0x7E];
    u8 unkC0;
} Entity;

typedef struct {
    u8 unk_00[0x4C];
    s32 *map;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} World;

extern Entity *data_027e000c;
extern World data_0214bcc0;
extern SVec3 data_027e0028;
extern Vec4 data_027e0054;
extern s32 data_027e0024;
extern s32 data_027e0010;
extern void (*data_0213aafc[])(Wall *, Vec3 *, SVec3 *);
u32 func_01ffbdf4(Vec4 *, SVec4 *, s16, s16);
s32 func_020b5b4c(SVec3 *, Wall *, s32);
s32 Sqrt(s32);
void __clear(void *, u32);

static inline s32 Finish(s32 door, s32 result) {
    s32 dx;
    s32 dz;

    dz                   = data_027e000c->pos.z - data_027e000c->old.z;
    dx                   = data_027e000c->pos.x - data_027e000c->old.x;
    data_027e0010        = Sqrt(dx * dx + dz * dz);
    data_027e000c->old.x = data_027e000c->pos.x;
    data_027e000c->old.y = data_027e000c->pos.y;
    data_027e000c->old.z = data_027e000c->pos.z;
    if (door != 0) {
        data_027e0024 = door;
        return 3;
    }
    return result;
}

/* Collision of the current entity with the walls of the room. */
s32 func_01ffbe38(Vec4 *pos, s32 radius) {
    Wall **list;
    s16 door;
    s32 hits;
    s16 hit;
    s16 id;
    s32 kind;
    Wall *wall;
    SVec4 offset;
    SVec4 zero;

    __clear(&zero, sizeof(zero));
    offset = zero;
    hit    = 0;
    door   = 0;
    data_027e000c->unkC0 &= ~8;
    if (data_027e000c->flags & 4) {
        return 0;
    }
    list = (Wall **) (data_0214bcc0.room->map + 2) +
           (s16) func_01ffbdf4(pos, &offset, *data_0214bcc0.room->map, ((s16 *) data_0214bcc0.room->map)[1]);
    data_027e0028.x = data_027e0028.y = data_027e0028.z = 0;
    data_027e0054                                       = *pos;
    data_027e0024                                       = 0;
    for (wall = list[-1]; wall < list[0];) {
        if ((data_027e000c->unkC0 & 4) && !(wall->flags & 0x100)) {
            id   = ((wall->type & 0x7F00) >> 8) * 1000 + (wall->flags & 0xFF) * 100;
            door = ((wall->type & 0x8000) * -id * 2 >> 16) | 1;
            wall++;
            continue;
        }
        if ((wall->type & 0xFF) == 5 && (data_027e000c->unkC0 & 0x10)) {
            wall++;
            continue;
        }
        kind = func_020b5b4c(&data_027e0028, wall, radius);
        if (kind != -1) {
            data_0213aafc[kind](wall, &data_027e000c->pos, &data_027e000c->old);
            hit |= (wall->flags & 0x300) >> 8;
        }
        wall++;
    }
    if (hit == 0) {
        return Finish(door, 0);
    }
    data_027e0054 = *(Vec4 *) &data_027e000c->pos;
    hits          = 0;
    data_027e0024 = 0;
    for (wall = list[-1]; wall < list[0];) {
        if ((wall->type & 0xFF) == 4) {
            wall++;
            continue;
        }
        if ((wall->type & 0xFF) == 5 && (data_027e000c->unkC0 & 0x10)) {
            wall++;
            continue;
        }
        if ((data_027e000c->unkC0 & 4) && !(wall->flags & 0x100)) {
            wall++;
            continue;
        }
        kind = func_020b5b4c(&data_027e0028, wall, radius);
        if (!(kind & 0x8000)) {
            s32 bits = (wall->flags & 0x300) << 8 >> 16;

            hits |= bits;
            if (kind == 3 && bits != 0) {
                data_027e0024 = 1;
            }
        }
        wall++;
    }
    if (data_027e0024 != 0) {
        return Finish(door, 0);
    }
    if (hits == 0) {
        return Finish(door, 1);
    }
    data_027e0010        = 0;
    data_027e000c->pos.x = data_027e000c->old.x;
    data_027e000c->old.y = data_027e000c->pos.y;
    data_027e000c->pos.z = data_027e000c->old.z;
    if (door != 0) {
        data_027e0024 = door;
        return 3;
    }
    return 2;
}
