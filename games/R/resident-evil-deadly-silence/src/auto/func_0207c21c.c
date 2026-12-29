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
    s16 unk44;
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

void func_020a0518(Entity *, s32, s32, s32);
void func_020a04b8(Entity *, s32, s32);
void func_02090fc4(s32, s32, s32);
void func_0208509c(Actor *);
s32 func_02082314(Actor *);
s32 func_02090ab8(void);

void func_0207c21c(Actor *actor) {
    switch (actor->entity->step) {
        case 0:
            if (func_02090ab8() == 0) {
                break;
            }
            actor->entity->step++;
        case 1:
            actor->entity->pos.y = func_02090ab8() * -0x48;
            actor->entity->unk93--;
            if (actor->entity->unk93 != 0) {
                break;
            }
            actor->entity->unk93 = 0;
            actor->entity->step++;
        case 2:
            if (actor->entity->type != 0) {
                actor->entity->pos.y = func_02090ab8() * -0x48;
                func_02090fc4(1, 0x1000, 7);
                if (func_02082314(actor) == 0) {
                    break;
                }
                actor->entity->unk44 = (actor->entity->unk44 + 0x800) & 0xFFF;
                func_020a04b8(actor->entity, 0xC, 0);
            }
            actor->entity->unk93 = 0;
            actor->entity->step++;
        case 3:
            actor->entity->pos.y = func_02090ab8() * -0x48;
            func_02090fc4(1, 0x1000, 7);
            if (actor->entity->unk93++ >= 0xB4) {
                actor->entity->unkB  = 0;
                actor->entity->state = 2;
            }
            break;
    }
}
