/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context) {
    context->x = context->mul * context->x + context->add;
    return (u32) (context->x >> 32);
}

typedef struct {
    u8 unk_00[8];
    u8 unk8;
    u8 kind;
    u8 unkA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x4A];
    u8 state[4];
    s16 life;
    u8 hit;
    u8 unk_97[2];
    u8 unk99;
} Entity;

typedef struct {
    u8 area;
    u8 room;
} System;

typedef struct {
    u8 unk_00[4];
    u8 unk4;
    u8 unk_05[0xA9];
    u8 unkAE;
    u8 unk_af[0x34];
    u8 unkE3;
} Options;

extern u32 data_027e0018;
extern Entity data_02144c04;
extern Options data_02144cc0;
extern System data_0213ad98;
s32 func_02000cac(s32 x, s32 z, Entity *entity);
s32 func_02000cf8(s32 x, s32 z, Entity *entity);
s32 func_020ad804(void);
Entity *func_02053a74(s32 kind);
void func_020ad71c(s32 kind, s32 arg1);
void func_020abd88(s32 arg0);
s32 func_020ad960(void);

/* Explosion: hits the player or the boss. */
s32 func_02000d40(u32 range, s32 x, s32 z) {
    u8 kind;
    Entity *entity;
    Entity *hit;
    Entity *player;

    player        = &data_02144c04;
    data_027e0018 = range;
    hit           = NULL;
    if (func_02000cf8(x, z, player) != 0) {
        hit = player;
    }
    if (hit != NULL) {
        if (func_020ad804() != 0) {
            entity = func_02053a74(3);
            if (entity == NULL) {
                entity = func_02053a74(4);
            }
            if (entity != NULL) {
                if ((Rand32(&data_027e0064) & 3) == 0) {
                    data_02144cc0.unk4 |= 2;
                    data_02144cc0.unkAE = 0x96;
                }
            }
            kind = entity != NULL ? entity->kind : 0xFF;
            func_020ad71c(kind, 5);
            if (kind == 3) {
                func_020ad71c(kind, 5);
            }
            if (kind == 4) {
                func_020ad71c(kind, 7);
            }
            hit->hit = 1;
            if (hit->life < 0) {
                hit->state[0] = 3;
                hit->state[1] = 0;
                hit->state[2] = 0;
                hit->state[3] = 0;
                data_02144cc0.unkE3 |= 1;
            } else {
                hit->state[0] = 2;
                hit->state[1] = 0;
                hit->state[2] = 0x64;
                hit->state[3] = 0;
                func_020abd88(0);
                func_020ad960();
            }
        }
        return 1;
    }
    entity = func_02053a74(0x13);
    if (entity != NULL && data_0213ad98.area == 2 && data_0213ad98.room == 0xC && func_02000cac(x, z, entity) != 0) {
        if (entity->hit == 0) {
            entity->life -= 5;
            entity->hit = 9;
            if (entity->life >= 0) {
                entity->state[0] = 2;
            } else {
                entity->state[0] = 3;
            }
            entity->state[1] = 0;
            entity->state[2] = 0;
            entity->state[3] = 0;
        }
        return 1;
    }
    return 0;
}
