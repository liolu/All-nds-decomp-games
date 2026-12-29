/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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

typedef struct {
    f32 x;
    f32 y;
} Scale;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 flags5;
    u8 unk6;
    u8 flags7;
    u8 unk_08[2];
    s16 unkA;
    u8 unk_0c[4];
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk_18[2];
    s16 unk1A;
    u8 unk_1c[4];
    s16 unk20;
    u8 unk_22;
    u8 unk23;
    void *unk24;
    void *unk28;
    void (*update)(struct Actor *);
    u8 pad30[2];
    u8 unk32;
    u8 pad33;
    void *unk34;
    u8 unk38;
    u8 pad39[0xF];
    Scale *unk48;
    u8 pad4C[0xE];
    s16 unk5A;
    u8 pad5C[0x16];
    s16 unk72;
    u8 pad74[0x44];
    s16 unkB8;
    s16 unkBA;
    u8 padBC[0x108];
    void *unk1C4;
    u8 pad1C8[4];
    s32 unk1CC;
    s32 unk1D0;
    u8 pad1D4[0x14];
} Actor;

typedef struct {
    u8 unk_00[4];
    u8 state;
    u8 unk_05[0x12B];
    Actor actors[16];
} World;

void func_0208358c(Actor *, s32);
void func_02083e48(Actor *);
s32 func_02084794(Actor *, u8);
void func_020847e0(Actor *);
void func_02084c9c(World *);
void func_02084f2c(World *);
void func_02085188(World *, u8);
s32 func_02088470(void);
s32 func_02088638(void);

void func_0208398c(World *world) {
    u8 i;
    u8 alive;
    Actor *actor;

    alive = 0;

    for (i = 0; i < 16; i++) {
        if (world->actors[i].entity == NULL) {
            continue;
        }
        actor = &world->actors[i];
        if (actor->entity->kind < 8) {
            if (actor->entity->state == 3) {
                func_02085188(world, i);
                continue;
            }
            if (actor->entity->kind < 8) {
                alive++;
                if (func_02088470() != 0 && actor->entity->unk94 > 0) {
                    actor->entity->unk94 = 0;
                    func_0208358c(actor, 5);
                    func_02083e48(actor);
                }
            }
            if (actor->entity->active == 0) {
                if (func_02084794(actor, actor->unk32) == 0) {
                    continue;
                }
                actor->entity->active = 1;
                func_020847e0(actor);
            }
        }
        if (actor->update != NULL) {
            data_027e000c = actor->entity;
            actor->update(actor);
        }
    }
    if (alive < 5) {
        func_02084f2c(world);
        func_02084c9c(world);
    }
    if (func_02088638() != 0) {
        world->state = 3;
    }
}
