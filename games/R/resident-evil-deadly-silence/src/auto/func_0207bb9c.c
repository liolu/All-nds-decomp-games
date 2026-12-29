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

void func_020a0518(Entity *, s32, s32, s32);
void func_020a04b8(Entity *, s32, s32);
void func_02090fc4(s32, s32, s32);
void func_0208509c(Actor *);
void func_0207aae0(s32, s32, s32, Vec3 *);
s32 func_02088330(u16);
void func_0208b1e8(Vec3 *, s32 *, s32 *);
void func_02091934(Vec3 *);
void func_02091988(Vec3 *);

void func_0207bb9c(Actor *actor) {
    s32 screenX;
    s32 screenY;
    Vec3 out;
    Vec3 pos;

    actor->entity->active = 1;
    actor->entity->unkB   = 1;
    pos.x                 = actor->entity->pos.x;
    pos.y                 = actor->entity->pos.y;
    pos.z                 = actor->entity->pos.z;
    func_02091934(&pos);
    func_0208b1e8(&pos, &screenX, &screenY);
    func_0207aae0(screenX, screenY, 0, &out);
    func_02091988(&out);
    actor->entity->pos.x = 0;
    actor->entity->pos.y = out.y;
    actor->entity->pos.z = out.z;
    actor->entity->unk42 = 0;
    actor->entity->unk44 = 0x800;
    actor->entity->unk46 = 0;
    actor->entity->unkAE = func_02088330(0x1400);
    actor->entity->unk98 = 0;
    func_020a0518(actor->entity, 0x1B7, 0x26, 0);
    func_020a04b8(actor->entity, 0x26, 0);
    func_02090fc4(0, 0x1000, 0);
    func_0208509c(actor);
    actor->unk17         = 0x1F;
    actor->entity->state = 1;
}
