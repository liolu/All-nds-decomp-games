/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[8];
    u8 active;
    u8 kind;
    u8 type;
    u8 unkB;
    u8 unk_0c[0x10];
    u8 matrix[0x12];
    s16 unk2E;
    Vec3 pos;
    u8 pad3C[6];
    s16 unk42;
    u16 unk44;
    s16 unk46;
    u8 pad48[8];
    s16 unk50;
    u8 pad52[0x3E];
    u8 state;
    u8 step;
    u8 sub;
    u8 unk93;
    s16 unk94;
    u8 pad96[2];
    u8 unk98;
    u8 pad99[0xD];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[4];
    s16 unkAE;
} Entity;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 unk_05[0x12];
    u8 unk17;
} Actor;

typedef struct {
    u8 pad0[0x130];
    struct {
        Actor actor;
        u8 pad18[0x1D0];
    } actors[16];
} World;

typedef struct {
    u8 unk_00[0x24];
    s32 unk24;
    s32 unk28;
} Light;

World *func_02088580(void);
s32 func_020807d8(Actor *);
s32 func_02090ab8(void);

void func_0207c4d0(Actor *actor) {
    Light *light = (Light *) ((u8 *) actor->entity + 0x54);

    actor->entity->unk93 = func_020807d8(&func_02088580()->actors[actor->entity->type].actor);
    actor->entity->pos.y = func_02090ab8() * -0x48;
    switch (actor->entity->step) {
        case 0:
            if (actor->entity->unk93 == 0) {
                break;
            }
            actor->entity->step++;
        case 1:
            light->unk24 += 0x199;
            light->unk28 += 0x199;
            if ((f32) light->unk24 < 12288.0f || (f32) light->unk28 < 12288.0f) {
                break;
            }
            actor->entity->step++;
        case 2:
            if (actor->entity->unk93 <= 1) {
                break;
            }
            actor->entity->step++;
        case 3:
            light->unk24 += 0x199;
            light->unk28 += 0x199;
            if ((f32) light->unk24 < 24576.0f || (f32) light->unk28 < 24576.0f) {
                break;
            }
            actor->entity->step++;
        case 4:
            if (actor->entity->unk93 <= 2) {
                break;
            }
            actor->entity->step++;
        case 5:
            light->unk24 += 0x199;
            light->unk28 += 0x199;
            if (!((f32) light->unk24 < 36864.0f) && !((f32) light->unk28 < 36864.0f)) {
                actor->entity->step++;
            }
            break;
    }
}
