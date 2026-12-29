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
    u8 pad0[10];
    u16 radius;
} Shape;

typedef struct {
    u8 pad0[8];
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
    s32 m[9];
} Mtx33;

typedef struct {
    Mtx33 rot;
    u8 pad24[4];
    Mtx33 world;
    Vec3 pos;
} Joint;

typedef struct {
    u8 unk_00;
    u8 hand;
} Skeleton;

typedef struct {
    u8 pad0[0x14];
    Skeleton *skeleton;
} Model;

extern Entity data_02144c04;
extern Joint *data_021402e8;
extern Vec3 data_021192bc[];
extern Vec3 data_027e003c;
extern Mtx33 data_027e0148;
extern s16 data_02127bf4[];
Model *func_020add50(void);
s32 func_020ad9a8(void);
void func_020fdd50(Vec3 *in, Mtx33 *m, Vec3 *out);
void func_020fdd1c(Mtx33 *m, s32 sin, s32 cos);
u32 Sqrt(s32 v);

/* Tests if a shot from the hand of the player reaches an entity. */
s32 func_02003168(Shot *shot, s32 range, Entity *entity) {
    u32 reach;
    Joint *joint;
    int dx;
    s32 dz;
    u32 distance;
    u8 flags;
    Entity *player;

    player = &data_02144c04;
    reach  = entity->shape->radius + range;

    flags = player->unk8;
    if (flags & 0x80) {
        if (entity->kind == 0 || entity->kind == 1 || entity->kind == 0x11) {
            return 0;
        }
    } else if (flags & 0x40) {
        if ((entity->kind == 2 && !(entity->unk194 & 1)) || entity->kind == 3) {
            return 0;
        }
    }
    if (entity->pos.y < -0x12C0 && (entity->kind == 7 || entity->kind == 9)) {
        return 0;
    }
    if (entity->pos.y < -0x10FE && entity->kind == 5) {
        return 0;
    }
    if (entity->kind == 4) {
        reach -= 800;
    } else if (entity->kind == 8) {
        reach += 2000;
    } else if (entity->kind == 7 || entity->kind == 10) {
        reach += 100;
    } else if (entity->kind == 2) {
        reach += 200;
    }
    joint = &data_021402e8[func_020add50()->skeleton->hand];
    func_020fdd50(&data_021192bc[func_020ad9a8()], &joint->world, &data_027e003c);
    data_027e003c.x = (s32) ((f32) data_027e003c.x + 5.5f * (f32) (joint->pos.x * 18));
    data_027e003c.y = (s32) ((f32) data_027e003c.y + 5.5f * (f32) (joint->pos.y * 18));
    data_027e003c.z = (s32) ((f32) data_027e003c.z + 5.5f * (f32) (joint->pos.z * 18));
    func_020fdd1c(&data_027e0148, data_02127bf4[((0x10000 - ((player->angle << 4) & 0xFFFF)) >> 4) * 2],
                  data_02127bf4[((0x10000 - ((player->angle << 4) & 0xFFFF)) >> 4) * 2 + 1]);
    func_020fdd50(&data_027e003c, &data_027e0148, &data_027e003c);
    dx       = entity->pos.x - (s32) ((f32) player->pos.x + (f32) data_027e003c.x / 4096.0f);
    dz       = entity->pos.z - (s32) ((f32) player->pos.z - (f32) data_027e003c.z / 4096.0f);
    distance = Sqrt(dx * dx + dz * dz);
    if (distance < reach) {
        if (shot->distance > distance) {
            shot->distance = distance;
            return 1;
        }
    }
    return 0;
}
