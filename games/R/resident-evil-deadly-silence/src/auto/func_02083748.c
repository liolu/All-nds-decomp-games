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

typedef struct {
    u8 type;
    void *data;
} Node;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 unk_05[3];
    s16 unk8;
    s16 unkA;
    u8 unk_0c[4];
    s16 unk10;
    s16 unk12;
    u8 unk_14[2];
    u8 unk16;
    u8 unk17;
    s16 unk18;
    u8 unk_1a[6];
    s16 unk20;
    u8 unk_22[6];
    void *unk28;
    u8 unk_2c[0x14];
    struct Actor *owner;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    void *unk48;
    void *unk4C;
    void *unk50;
    u8 unk54;
    u8 unk55;
    u8 pad56[2];
    s16 unk58;
    s16 unk5A;
    Node *nodesA[5];
    s16 unk70;
    s16 unk72;
    Node *nodesB[6];
    f32 unk8C;
    f32 unk90;
    u8 pad94[4];
    s16 unk98;
    s16 unk9A;
    u8 unk9C;
    u8 pad9D;
    u8 unk9E;
    u8 unk9F;
    u8 unkA0[0x18];
    s16 unkB8;
    s16 unkBA;
    Node storageA[5];
    Node storageB[6];
    u8 dataA[5][0x10];
    u8 dataB[6][0x10];
} Actor;

void func_02082068(Actor *);
void func_020823b4(Actor *, u8, s32, s32);
void func_0208358c(Actor *, s32);
void func_02083d28(Actor *);
s32 func_02083da8(Actor *);

void func_02083748(Actor *actor) {
    u8 i;

    if (actor->entity->type >= 8) {
        actor->entity->type = 0;
    }
    actor->owner = actor;
    actor->unk44 = 0;
    actor->unk45 = 1;
    actor->unk46 = 0;
    actor->unk47 = actor->entity->kind;
    actor->unk48 = &actor->unk8C;
    actor->unk4C = &actor->unk98;
    actor->unk50 = actor->unkA0;
    actor->unk58 = 0;
    actor->unk70 = 1;
    actor->unk54 = 0;
    actor->unk55 = 0;
    actor->unk8C = actor->unk90 = 1.0f;
    for (i = 0; i < 5; i++) {
        actor->nodesA[i]        = &actor->storageA[i];
        actor->storageA[i].type = 7;
        actor->storageA[i].data = actor->dataA[i];
    }
    for (i = 0; i < 6; i++) {
        actor->nodesB[i]        = &actor->storageB[i];
        actor->storageB[i].type = 7;
        actor->storageB[i].data = actor->dataB[i];
    }
    actor->entity->unk98 = 0;
    func_020823b4(actor, 0, 0, 1);
    func_02082068(actor);
    func_02082068(actor);
    actor->unk18 = 0;
    actor->unk17 = 0x1F;
    actor->unk20 = 0x40;
    actor->unk10 = 0x800;
    actor->unk12 = 0xB00;
    actor->unk16 = 0;
    actor->unk28 = NULL;
    actor->unk8  = 600;
    func_02083d28(actor);
    if (actor->unkA > 0) {
        func_0208358c(actor, 0x10);
        actor->entity->unk93 = 0;
    } else {
        func_02083da8(actor);
    }
    actor->entity->state = 1;
}
