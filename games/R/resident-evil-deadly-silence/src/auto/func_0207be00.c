/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211f274[];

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
    u16 item;
    s16 offsetY;
    s16 offsetZ;
    u8 flags;
    u8 unk7;
} Row;

typedef struct {
    u16 v[2];
} Pair;

extern Row data_0211f280[];
extern const Pair data_0212d438;
extern u8 data_0213ad48[];
void func_020a0518(Entity *, s32, s32, s32);
void func_020a04b8(Entity *, s32, s32);
void func_02090fc4(s32, s32, s32);
void func_0208509c(Actor *);
void func_0207aae0(s32, s32, s32, Vec3 *);
s32 func_02087f48(void);
s32 func_02088330(u16);
void func_02091988(Vec3 *);

void func_0207be00(Actor *actor) {
    Pair pair = data_0212d438;
    Vec3 pos;
    u8 type;
    u8 flags;
    s32 offset;

    actor->entity->active = 1;
    actor->entity->unkB   = 1;
    actor->entity->unkA8  = 0;
    type                  = actor->entity->type;
    func_0207aae0(0x7F, 0x5F, 0, &pos);
    func_02091988(&pos);
    actor->entity->pos.x = pos.x;
    offset               = data_0211f280[type].offsetY;
    actor->entity->pos.y = pos.y + offset - (offset >> 4) * func_02087f48();
    offset               = data_0211f280[type].offsetZ;
    actor->entity->pos.z = pos.z + offset - (offset >> 4) * func_02087f48();
    flags                = data_0211f280[type].flags;
    if (flags & 1) {
        actor->entity->unk42 = data_0211f274[actor->entity->unk42] << 4;
    } else {
        actor->entity->unk42 = func_02087f48() << 7;
    }
    actor->entity->unk44 = 0x800;
    actor->entity->unk46 = 0;
    actor->entity->unkAE = func_02088330(data_0211f280[type].item);
    actor->entity->unkA6 = flags & 0x10;
    actor->entity->unk94 = data_0211f280[type].unk7;
    actor->entity->unk98 = 0;
    func_020a0518(actor->entity, 0x1BD, 0x27, 0);
    func_020a04b8(actor->entity, 0x27, 0);
    func_02090fc4(0, 0x1000, 0);
    func_0208509c(actor);
    actor->unk17         = 0x1F;
    actor->entity->unk50 = pair.v[data_0213ad48[9] == 1 ? 1 : 0];
    actor->entity->state = 1;
}
