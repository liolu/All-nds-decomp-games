/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 w;
} SVec4;

typedef struct {
    s16 pos[4];
    u16 type;
    u16 flags;
} Wall;

typedef struct {
    s16 m[10];
    s32 t[3];
} Matrix;

typedef struct {
    u8 unk_00[0xA];
    u16 radius;
} Info;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[3];
    Info *info;
    u8 unk_10[0x20];
    s32 x;
    s32 y;
    s32 z;
    SVec3 old;
    u8 unk_42[2];
    s16 angle;
    u8 unk_46[8];
    s16 oldAngle;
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
extern Matrix data_027e007c;
extern Matrix data_027e00bc;
extern World data_0214bcc0;
extern SVec3 data_027e0028;
extern Vec4 data_027e0054;
extern s32 data_027e0018;
extern void (*data_0213aafc[])(Wall *, Vec4 *, SVec4 *);
void func_01ff84ac(u16 angle, Matrix *m);
void func_01ff83fc(Matrix *m, SVec3 *v, Vec4 *out);
void func_01ff834c(Matrix *m, SVec3 *v, SVec4 *out);
u32 func_01ffbdf4(Vec4 *, SVec3 *, s16, s16);
s32 func_020b5b4c(SVec3 *, Wall *, s32);
void __clear(void *, u32);

/* Collision of the two ends of a long entity with the walls of the room. */
u8 func_020b5ba8(SVec3 *first, SVec3 *second) {
    Wall **lists[2];
    s16 hits[2];
    Vec4 ends[2];
    SVec4 old[2];
    Wall *wall;
    u8 i;
    Wall **list;

    __clear(hits, sizeof(hits));
    if (data_027e000c->flags & 4) {
        return 0;
    }
    data_027e00bc = data_027e007c;
    func_01ff84ac(data_027e000c->angle, &data_027e00bc);
    func_01ff83fc(&data_027e00bc, first, &ends[0]);
    func_01ff83fc(&data_027e00bc, second, &ends[1]);
    data_027e00bc = data_027e007c;
    func_01ff84ac(data_027e000c->oldAngle, &data_027e00bc);
    func_01ff834c(&data_027e00bc, first, &old[0]);
    func_01ff834c(&data_027e00bc, second, &old[1]);
    old[0].x += data_027e000c->old.x;
    old[0].z += data_027e000c->old.z;
    old[1].x += data_027e000c->old.x;
    old[1].z += data_027e000c->old.z;
    i = 1;
    do {
        ends[i].x += data_027e000c->x;
        ends[i].z += data_027e000c->z;
        data_027e0028.x = 0;
        data_027e0028.y = 0;
        data_027e0028.z = 0;
        data_027e0018 =
            func_01ffbdf4(&ends[i], &data_027e0028, *data_0214bcc0.room->map, ((s16 *) data_0214bcc0.room->map)[1]);
        lists[i]      = (Wall **) (data_0214bcc0.room->map + 2) + data_027e0018;
        data_027e0054 = ends[i];
        for (wall = lists[i][-1]; wall < lists[i][0];) {
            if ((wall->type & 0xFF) == 4) {
                wall++;
                continue;
            }
            if ((wall->type & 0xFF) == 4 || (wall->type & 0xFF) == 5) {
                wall++;
                continue;
            }
            data_027e0018 = func_020b5b4c(&data_027e0028, wall, data_027e000c->info->radius);
            if (data_027e0018 != -1) {
                data_0213aafc[data_027e0018](wall, &ends[i], &old[i]);
                hits[i] |= (wall->flags & 0x300) >> 8;
            }
            wall++;
        }
    } while (i-- != 0);
    if (hits[0] == 0) {
        data_027e000c->old.x    = data_027e000c->x;
        data_027e000c->old.y    = data_027e000c->y;
        data_027e000c->old.z    = data_027e000c->z;
        data_027e000c->oldAngle = data_027e000c->angle;
        return hits[1];
    }
    data_027e0054 = ends[1];
    list          = lists[1];
    for (wall = list[-1]; wall < list[0];) {
        if ((wall->type & 0xFF) == 4) {
            wall++;
            continue;
        }
        if ((wall->type & 0xFF) == 4 || (wall->type & 0xFF) == 5) {
            wall++;
            continue;
        }
        if (!(func_020b5b4c(&data_027e0028, wall, data_027e000c->info->radius) & 0x8000)) {
            hits[1] |= (wall->flags & 0x300) >> 8;
        }
        wall++;
    }
    if (hits[1] != 0) {
        data_027e000c->x     = data_027e000c->old.x;
        data_027e000c->old.y = data_027e000c->y;
        data_027e000c->z     = data_027e000c->old.z;
        data_027e000c->angle = data_027e000c->oldAngle;
        return 0x80;
    }
    data_027e000c->old.x    = data_027e000c->x;
    data_027e000c->old.y    = data_027e000c->y;
    data_027e000c->old.z    = data_027e000c->z;
    data_027e000c->oldAngle = data_027e000c->angle;
    return 1;
}
