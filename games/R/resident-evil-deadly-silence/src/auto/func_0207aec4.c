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
    u8 unk_0c[0x24];
    Vec3 pos;
    u8 pad3C[6];
    s16 unk42;
    s16 unk44;
    s16 unk46;
    u8 pad48[0x48];
    u8 state;
    u8 step;
    u8 sub;
    u8 unk93;
    u8 unk94[4];
    u8 unk98;
    u8 pad99[0x15];
    s16 unkAE;
} Entity;

typedef struct Actor {
    Entity *entity;
    u8 unk_04[0x13];
    u8 unk17;
} Actor;

typedef struct {
    s16 offsetZ;
    s16 unk2;
    s16 angle;
    u16 item;
} Row;

extern Row data_0211f174[];
void func_0207aae0(s32, s32, s32, Vec3 *);
void func_02091988(Vec3 *);
s32 func_02088330(u16);
void func_020a0518(Entity *, s32, s32, s32);
void func_020a04b8(Entity *, s32, s32);
void func_02090fc4(s32, s32, s32);
void func_0208509c(Actor *);

void func_0207aec4(Actor *actor) {
    Vec3 pos;
    u8 type;

    actor->entity->active = 1;
    actor->entity->unkB   = 1;
    type                  = actor->entity->type;
    func_0207aae0(0x7F, 0x5F, 0, &pos);
    func_02091988(&pos);
    actor->entity->pos.x = pos.x;
    actor->entity->pos.y = pos.y;
    actor->entity->pos.z = pos.z + data_0211f174[type].offsetZ;
    actor->entity->unk42 = data_0211f174[type].angle;
    actor->entity->unk46 = 0;
    actor->entity->unk44 = actor->entity->unk46;
    actor->entity->unkAE = func_02088330(data_0211f174[type].item);
    actor->entity->unk98 = 0;
    func_020a0518(actor->entity, 0x1B5, 0x24, 0);
    func_020a04b8(actor->entity, 0x24, 0);
    func_02090fc4(0, 0x1000, 0);
    func_0208509c(actor);
    actor->unk17         = 0x1F;
    actor->entity->state = 1;
}
