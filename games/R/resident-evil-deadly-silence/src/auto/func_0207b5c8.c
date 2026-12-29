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
    u8 unk_05[0x3B];
    void *unk40;
    u8 flags;
    u8 unk45;
    u8 unk46;
    u8 unk_47[0x53];
    s16 unk9A;
    u8 unk_9c[2];
    u8 unk9E;
} Actor;

void func_0207b53c(void);
void func_0207b5a0(Actor *, s32);
void func_0207c794(s32, s32, s32);
void func_02084a1c(Actor *, u16, s32);
s32 func_0208756c(void *);
s32 func_02088604(void);
s32 func_020b736c(void);

void func_0207b5c8(Actor *actor) {
    u8 value;
    u8 kind;

    switch (actor->entity->step) {
        case 0:
            func_02084a1c(actor, actor->entity->unk44, 0x80);
            if (actor->entity->pos.x <= 0x800) {
                actor->entity->step++;
            }
            break;
        case 1:
            func_02084a1c(actor, actor->entity->unk44, 0x80);
            if ((actor->flags & 1) || (actor->flags & 4) || actor->entity->pos.x <= 0) {
                actor->entity->step += 2;
                break;
            }
            value = func_020b736c();
            kind  = func_02088604();
            if (kind != 5 && kind != 2 && value >= 0x40) {
                actor->unk46 = 0;
                actor->unk9E = 0xA;
                actor->unk9A = 4;
                func_0207b5a0(actor, 0x7D0);
                func_0207b53c();
                actor->entity->step++;
                actor->entity->sub = 3;
            } else {
                func_0207b5a0(actor, 0x1F4);
            }
            func_0208756c(&actor->unk40);
            break;
        case 2:
            func_0207b5a0(actor, 0x7D0);
            func_0208756c(&actor->unk40);
            actor->entity->sub--;
            if (actor->entity->sub == 0) {
                func_0207b53c();
                actor->entity->unk93++;
                actor->entity->sub = 3;
            }
            if (actor->entity->unk93 >= 2) {
                func_0207c794(0x20, 0, actor->index);
                actor->entity->step++;
            }
            break;
        case 3:
            actor->entity->state = 2;
            break;
    }
}
