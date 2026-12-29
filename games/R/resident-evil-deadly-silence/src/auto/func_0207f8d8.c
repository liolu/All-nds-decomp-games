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
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

void func_01ff8020(u16, void *);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_02082488(Actor *, s32, s32, s32);
void func_02088118(void);
void func_02091bd0(s32, Vec3 *);

void func_0207f8d8(Actor *actor) {
    Vec4 pos;

    func_02082488(actor, 2, 0, 0);
    pos.x = 0x5DC;
    pos.y = -0xB00;
    pos.z = 0;
    func_01ff8020(actor->entity->unk44, actor->entity->matrix);
    func_02018204(0x15, 0, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x15, 1, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x15, 2, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x15, 3, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x15, 4, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x21, 5, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x21, 6, 0, actor->entity->matrix, &pos, 0);
    func_02018204(0x15, 7, 0, actor->entity->matrix, &pos, 0);
    if (actor->entity->pos.x > 0x4000) {
        func_02088118();
    }
    func_02091bd0(0x45, &actor->entity->pos);
    actor->flags7 |= 0x10;
    actor->entity->sub++;
}
