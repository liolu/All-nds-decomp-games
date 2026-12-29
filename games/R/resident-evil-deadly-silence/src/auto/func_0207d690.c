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
    u8 pad30[4];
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
    s16 health;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
} Row;

extern Row data_0212d4ac[];
void func_0208358c(Actor *, s32);
void func_02083748(Actor *);
void func_02091624(void *, f32, f32);
s32 func_02083da8(Actor *);

void func_0207d690(Actor *actor) {
    actor->unk34  = data_0212d43c;
    actor->unk38  = 0x14;
    actor->unk24  = data_0212d444;
    actor->unk23  = 2;
    actor->unk1C4 = data_0212d45c;
    if (actor->entity->kind == 5) {
        actor->unk6 = 0xA;
    } else {
        actor->unk6 = 5;
    }
    func_02083748(actor);
    actor->unk5A = 1;
    actor->unk72 = 4;
    actor->unkB8 = 1;
    actor->unkBA = 4;
    if (actor->entity->kind == 6) {
        actor->unk48->y = 0.75f;
    }
    actor->entity->unk94 = data_0212d4ac[actor->entity->type].health;
    actor->unk1A         = data_0212d4ac[actor->entity->type].unk2;
    actor->unk16         = data_0212d4ac[actor->entity->type].unk4;
    actor->unk14         = data_0212d4ac[actor->entity->type].unk6;
    actor->unk15         = data_0212d4ac[actor->entity->type].unk7;
    actor->unk10         = 0xA04;
    actor->unk12         = 0xB6B;
    actor->unk28         = data_0212d47c;
    actor->unk1CC        = 0x78;
    func_02091624((u8 *) actor->entity + 0x54, 2.2f, 1.6f);
    if (actor->unkA > 0) {
        if (func_02083da8(actor) != 0) {
            func_0208358c(actor, 0x10);
            actor->flags5 |= 4;
            actor->entity->unk93 = 0x13;
        } else {
            func_0208358c(actor, 0x10);
            actor->entity->unk93 = 0;
        }
    }
}
