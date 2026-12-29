/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u32 distance;
    u8 weapon;
    u8 effect;
    u8 variant;
    u8 target;
    s16 life;
    u8 unk_0a[2];
    SVec3 corner;
} Shot;

typedef struct {
    u8 unk_00[10];
    s16 radius;
} Shape;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
    u8 kind;
    u8 unk_0a[2];
    Shape *shape;
    u8 unk_10[0x20];
    Vec3 pos;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x125];
    u8 unk16B;
    u8 pad16C[0x28];
    s8 unk194;
} Entity;

typedef struct {
    u8 unk_00[0xF74];
    Vec3 player;
} World;

extern World data_02143cc0;
s32 func_02001e78(s32 x0, s32 z0, s32 x1, s32 z1);
u32 Sqrt(s32 v);

/* Tests if an entity is in the triangle of a shot, and nearer than the last hit. */
s32 func_02002f10(Shot *shot, SVec3 *left, SVec3 *right, Entity *entity) {
    s32 dx        = entity->pos.x - data_02143cc0.player.x;
    s32 dz        = entity->pos.z - data_02143cc0.player.z;
    SVec3 *corner = &shot->corner;
    u32 distance;

    if (func_02001e78(corner->x, corner->z, dx - left->x, dz - left->z) > 0) {
        return 0;
    }
    if (func_02001e78(corner->x, corner->z, dx - right->x, dz - right->z) < 0) {
        return 0;
    }
    if (func_02001e78(left->x - right->x, left->z - right->z, dx - corner->x, dz - corner->z) > 0) {
        return 0;
    }
    distance = Sqrt(dx * dx + dz * dz);
    if (distance < shot->distance) {
        shot->distance = distance;
        return 1;
    }
    return 0;
}
