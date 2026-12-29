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
    u8 padC[0x10];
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
    u8 pad99[8];
    u8 motion;
    u8 padA2[4];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[4];
    s16 unkAE;
} Entity;

typedef struct {
    f32 x;
    f32 y;
    u8 visible;
} Scale;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 flags5;
    u8 unk6;
    u8 flags7;
    u8 unk_08[2];
    s16 unkA;
    u8 unk_0c;
    u8 bit0 : 1;
    u8 hidden : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 4;
    u8 padE[2];

    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 pad18[2];
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
    u8 pad22;
    u8 unk23;
    void *unk24;
    void *unk28;
    void (*update)(struct Actor *);
    u8 pad30[4];
    void *unk34;
    u8 unk38;
    u8 pad39[0xB];
    u8 hits;
    u8 pad45[3];
    Scale *unk48;
    u8 pad4C[8];
    u8 unk54;
    u8 pad55[3];
    s16 unk58;
    s16 unk5A;
    u8 pad5C[0x16];
    s16 unk72;
    u8 pad74[0x18];
    f32 unk8C;
    f32 unk90;
    u8 pad94[8];
    u8 unk9C;
    u8 pad9D[0x1B];
    s16 unkB8;
    s16 unkBA;
    u8 padBC[0x108];
    void *unk1C4;
    s32 unk1C8;
    s32 unk1CC;
    s32 unk1D0;
    u8 pad1D4[4];
    u16 unk1D8;
    u8 pad1DA[0xE];
} Actor;

typedef struct {
    u8 v[4];
} Frames;

extern const Frames data_0212ddf0;
extern f32 data_0212dea8[][3];
s32 func_02082348(Actor *);
void func_02082ea8(Actor *);
void func_02083d28(Actor *);
void func_02083d68(Actor *);
s32 func_02088550(void);

void func_02081050(Actor *actor) {
    Frames frames = data_0212ddf0;
    u8 frame      = func_02082348(actor);

    if (frames.v[2] + 5 <= frame) {
        func_02083d68(actor);
        actor->unk48->visible = 0;
        if (actor->entity->unk94 <= 10) {
            actor->unk90 = 0.001f;
        } else {
            actor->unk90 = data_0212dea8[actor->entity->type][0];
        }
    } else if (frames.v[2] - 5 <= frame) {
        func_02083d28(actor);
        actor->bit2  = 0;
        actor->unk9C = 0;
    }
    if (frames.v[actor->unk1CC] <= frame) {
        actor->unk58 = 1;
        actor->unk54 = func_02088550();
        actor->unk1CC++;
    } else if (actor->unk1CC > 0 && frames.v[actor->unk1CC - 1] + 10 == frame) {
        actor->unk58 = 0;
    } else if ((actor->hits & 2) || (actor->hits & 8)) {
        actor->unk58 = 0;
    }
    func_02082ea8(actor);
}
