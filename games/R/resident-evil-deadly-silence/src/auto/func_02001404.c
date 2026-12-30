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
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 kind;
    u8 unkA;
    u8 padB[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x4A];
    u8 state[4];
    s16 life;
    u8 hit;
    u8 pad97[2];
    u8 unk99;
    u8 pad9A[0xD1];
    u8 unk16B;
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
    u8 pad0[0x48];
    u32 flags;
} Weapon;

typedef struct {
    u8 pad0[0x1FC];
    u32 flags;
} Save;

typedef struct {
    u8 pad0[4];
    u8 rebirth;
} Mode;

typedef struct {
    u8 pad0[0xF44];
    Entity player;
    u8 pad10B0[0x4858 - 0x10B0];
    Shot shot;
} Game;

typedef struct {
    u8 pad0[0xAF];
    u8 unkAF;
} Options;

typedef s32 (*TestFunc)(Shot *shot, s32 range, Entity *entity);
typedef void (*HitFunc)(Shot *shot, Entity *entity);

extern Game data_02143cc0;
extern Weapon data_0213bdcc;
extern u8 data_02118ee8[];
extern Mode data_0213ad48;
extern s32 data_021192d4[][10];
extern TestFunc data_02118f20[];
extern Damage data_02119cfc[][10];
extern Vec3 data_027e0054;
extern HitFunc data_02118ef8[];
extern Save data_0213bb18;
u8 func_0200134c(s32 weapon);
s32 func_020ad9a8(void);
Entity *func_02053d1c(void);
Entity *func_02053c74(Entity *entity);
s32 func_02002e14(s32 *pos);
s32 func_0200126c(s32 kind, s32 target, s32 weapon);

/* Fires the current weapon. */
s32 func_02001404(int arg0) {
    Entity *hit;
    Entity *entity;
    Shot *shot;
    s32 *table;
    Entity *first;
    u8 target;
    u8 index;
    u8 count;
    u8 weapon;
    u8 side;

    side = data_02143cc0.player.unk8 & 0xE0;
    if (side == 0) {
        return 0;
    }
    weapon = arg0;
    if (weapon == 4 && (data_0213bdcc.flags & 0x20000)) {
        if (data_02118ee8[Rand32(&data_027e0064) & 0xF] == 0) {
            weapon = 2;
        }
    }
    if (data_0213ad48.rebirth != 0) {
        weapon = func_0200134c(weapon);
    }
    index          = weapon - 1;
    shot           = &data_02143cc0.shot;
    shot->weapon   = index;
    table          = data_021192d4[func_020ad9a8()];
    arg0           = table[index];
    shot->distance = 0x7FFFFFFF;
    hit            = NULL;
    first          = func_02053d1c();
    if (first != NULL) {
        entity = first;
        do {
            if (entity->unk8 != 0 && (entity->unk8 & side) && entity->hit == 0) {
                if (data_02118f20[index](shot, arg0, entity) != 0) {
                    hit = entity;
                }
            }
            entity = func_02053c74(entity);
        } while (first != entity);
    }
    if (hit == NULL) {
        return 0;
    }
    if (func_02002e14(&hit->x) != 0 && index <= 4) {
        return 0;
    }
    target = hit->kind;
    if (target >= 0x14) {
        switch (target) {
            case 0x14:
            case 0x15:
            case 0x1B:
            case 0x1C:
                return 0;
            case 0x16:
                target = 0;
                break;
            case 0x19:
                target = 0xB;
                break;
            case 0x17:
                target = 3;
                break;
            case 0x18:
                target = 4;
                break;
            case 0x1A:
                target = 8;
                break;
        }
    }
    shot->target    = target;
    data_027e0054.x = data_02119cfc[target][index].x;
    data_027e0054.y = data_02119cfc[target][index].y;
    data_027e0054.z = data_02119cfc[target][index].z;
    shot->effect    = data_02119cfc[target][index].effect;
    shot->variant   = data_02119cfc[target][index].variant;
    shot->life      = hit->life;
    if (target == 8 && (data_02143cc0.player.unk16B & 0x80)) {
        data_027e0054.y -= 0xFA0;
    }
    hit->life -= func_0200126c(hit->kind, target, index);
    hit->hit = data_02119cfc[target][index].hit | (weapon << 3);
    count    = data_02143cc0.player.unk8 >> 5;
    if (count != 1) {
        hit->hit += count;
    }
    data_02118ef8[index](shot, hit);
    if (hit->life >= 0) {
        hit->state[0] = 2;
    } else {
        if (data_0213ad48.rebirth != 0 && index == 0) {
            data_0213bb18.flags |= 0x800000;
        }
        hit->state[0] = 3;
    }
    hit->state[1] = 0;
    hit->state[2] = 0;
    hit->state[3] = 0;
    return 1;
}
