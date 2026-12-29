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

World *func_02088580(void);
Entity *func_02053e90(s32);

Actor *func_0207c868(void) {
    World *world = func_02088580();
    Actor *actor;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (world->actors[i].actor.entity == NULL) {
            actor         = &world->actors[i].actor;
            actor->entity = func_02053e90(0xFF);
            if (actor->entity == NULL) {
                return NULL;
            }
            actor->entity->state = 0;
            actor->entity->step  = 0;
            actor->entity->sub   = 0;
            actor->entity->unk93 = 0;
            actor->index         = i;
            actor->entity->unk50 = 0x7FFF;
            return actor;
        }
    }
    return NULL;
}
