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
    u16 radius;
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

extern Vec3 data_027e0054;
u32 Sqrt(s32 v);

static inline u32 Distance(s32 x0, s32 z0, s32 x1, s32 z1) {
    s32 dx = x0 - x1;
    s32 dz = z0 - z1;
    return Sqrt(dx * dx + dz * dz);
}

/* Tests if an entity is in the range of an explosion. */
s32 func_02002e94(Shot *shot, s32 range, Entity *entity) {
    s32 dx    = entity->pos.x - data_027e0054.x;
    u8 kind   = entity->kind;
    s32 dz    = entity->pos.z - data_027e0054.z;
    u32 reach = entity->shape->radius + range;
    u32 distance;

    if (kind == 4) {
        reach -= 1000;
    }
    distance = Sqrt(dx * dx + dz * dz);
    if (distance < reach) {
        if (shot->distance > distance) {
            shot->distance = distance;
            return 1;
        }
    }
    return 0;
}
