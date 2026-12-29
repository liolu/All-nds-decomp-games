/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s16 m[10];
    Vec3 pos;
} Matrix;

typedef struct {
    u8 unk_00[6];
    s16 flags;
} Sub;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
    u8 kind;
    u8 unkA;
    u8 unk_0b[0x11];
    Matrix matrix;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x4A];
    u8 state[4];
    s16 life;
    u8 hit;
    u8 pad97[2];
    u8 unk99;
    u8 pad9A[0xE2];
    Sub sub;
} Entity;

typedef struct {
    u32 distance;
    u8 weapon;
    u8 effect;
    u8 variant;
    u8 target;
    s16 life;
} Shot;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 damage;
    u8 effect;
    u8 variant;
    u8 hit;
} Damage;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Weapon;

typedef struct {
    u8 area;
    u8 room;
} System;

extern Damage data_02119cfc[][10];
extern Matrix data_027e009c;
extern Vec3 data_027e0054;
extern Mtx33 data_027e0148;
extern Vec3 data_027e003c;
extern Entity data_02144c04;
extern Weapon data_0213bdcc;
extern System data_0213ad98;
extern Entity *data_027e000c;
void func_0209fc40(Entity *entity, s32 joint, Mtx33 *rot, Vec3 *pos);
void func_01ff8078(Mtx33 *rot, Vec3 *pos, Matrix *out);
void func_020b3864(Entity *entity);
void func_020189a4(s32 arg0, Entity *entity);
void func_020182bc(Entity *entity, u8 effect, s32 variant, s32 angle, Matrix *matrix, Vec3 *offset, s32 arg6);

/* Effects of a shotgun shot. */
void func_02001a60(Shot *shot, Entity *entity) {
    s32 n;
    Entity *player;
    Entity *current;
    u16 angle;
    Sub *sub;
    u32 i;

    func_0209fc40(entity, 0, &data_027e0148, &data_027e003c);
    func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
    player = &data_02144c04;
    if (shot->target != 2) {
        if ((shot->weapon == 2 && shot->distance < 0xBB8 && (player->unk8 >> 6) != 0) ||
            ((u8) (shot->weapon + 0xFD) <= 1 && (player->unk8 & 0x40))) {
            if (!(data_0213bdcc.flags & 0x20000) || data_0213ad98.area != 6 || data_0213ad98.room != 0x1C) {
                entity->life  = -300;
                current       = data_027e000c;
                data_027e000c = entity;
                func_020b3864(entity);
                sub = (Sub *) ((u8 *) data_027e000c + 0x17C);
                sub->flags |= 1;
                func_020189a4(6, entity);
                data_027e000c   = current;
                data_027e0054.x = data_02119cfc[shot->target][shot->weapon].x;
                data_027e0054.y = data_02119cfc[shot->target][shot->weapon].y;
                data_027e0054.z = data_02119cfc[shot->target][shot->weapon].z;
                func_020182bc(entity, 0, 3, 0, &data_027e009c, &data_027e0054, 0);
                data_027e0054.y -= 0x78;
                func_020182bc(entity, 4, 3, player->angle - entity->angle + 0x800, &data_027e009c, &data_027e0054, 0);
                data_027e0054.y += 0x78;
            }
        }
        if (player->unk8 & 0x20) {
            data_027e0054.y = -600;
            if (entity->unkA & 2) {
                data_027e0054.y = -500;
            }
        }
    }
    if (shot->effect == 4) {
        if (shot->distance < 0x2328) {
            angle = (player->angle - entity->angle + 0x600) & 0xFFF;
            i     = 5;
            while (n = i, i = (u8) (i - 1), n != 0) {
                func_020182bc(entity, shot->effect, (u8) i, angle + ((i - 1) << 8), &data_027e009c, &data_027e0054, 0);
            }
        }
        shot->effect = 0;
    }
    func_020182bc(entity, shot->effect, shot->variant, player->angle - entity->angle + 0x800, &data_027e009c, &data_027e0054,
                  0);
}
