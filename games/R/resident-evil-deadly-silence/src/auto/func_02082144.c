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
    u8 id;
    u8 unk1;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bit5 : 1;
    u8 bit6 : 2;
    u8 effect;
    u8 flash;
    u8 pad5[3];
} Motion;

typedef struct {
    u8 steps[4];
    u8 frames[2];
    u8 sounds[2];
} MotionSound;

typedef struct {
    Motion *motions;
    MotionSound *sounds;
} MotionTable;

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
    u8 bit70 : 1;
    u8 bit71 : 1;
    u8 bit72 : 4;
    u8 bit76 : 1;
    u8 bit77 : 1;
    u8 pad8[2];
    s16 unkA;
    u8 padC;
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
    s8 unk1C;
    s8 unk1D;
    u8 pad1E[2];
    s16 unk20;
    u8 pad22;
    u8 unk23;
    void *unk24;
    void *unk28;
    void (*update)(struct Actor *);
    u8 pad30[4];
    MotionTable *motions;
    u8 unk38;
    u8 pad39;
    s16 speed;
    u8 pad3C[8];
    u8 hits;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    Scale *unk48;
    u8 pad4C[4];
    u8 *unk50;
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

s32 func_02082348(Actor *);
void func_02083d28(Actor *);
s32 func_02088550(void);
void func_02091bd0(s32, Vec3 *);

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

void func_02082144(Actor *actor) {
    MotionTable *table = actor->motions;
    u8 motion          = actor->entity->motion;
    u8 frame           = func_02082348(actor);
    Vec3 pos;
    u8 i;

    if (table->motions[motion].effect != 0xFF && frame == table->motions[motion].effect) {
        actor->unk58 = 1;
        actor->unk54 = func_02088550();
        func_02083d28(actor);
    }
    if (table->motions[motion].flash != 0xFF && frame == table->motions[motion].flash) {
        if (actor->bit70) {
            actor->unk48->visible = 2;
        }
    }
    if (table->motions[motion].flash != 0xFF && frame == table->motions[motion].flash + 20) {
        actor->unk48->visible = 0;
    }
    pos.x = actor->entity->pos.x;
    pos.y = actor->entity->pos.y;
    pos.z = actor->entity->pos.z;
    for (i = 0; i < 2; i++) {
        if (table->sounds[motion].frames[i] != 0xFF && frame == table->sounds[motion].frames[i]) {
            func_02091bd0(table->sounds[motion].sounds[i], &pos);
        }
    }
    if (Abs(actor->entity->pos.x) < 0x3000 && Abs(actor->entity->pos.z) < 0x2000) {
        for (i = 0; i < 4; i++) {
            if (table->sounds[motion].steps[i] != 0xFF && frame == table->sounds[motion].steps[i]) {
                func_02091bd0(actor->unk6, &pos);
            }
        }
    }
}
