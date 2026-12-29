/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Matrix {
    s16 m[3][3];
    Vec3 t;
} Matrix;

typedef struct EntityInfo {
    s16 unk_00[5];
    u16 unk_0a;
} EntityInfo;

typedef struct Body {
    s32 unk_00[11];
    u8 unk_2c[2];
    u8 unk_2e;
    u8 unk_2f;
    s32 unk_30[2];
} Body;

typedef struct Entity {
    struct Model *model;
    u8 pad_04[2];
    u8 unk_06;
    u8 unk_07;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    struct EntityInfo *info;
    s16 *unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c[5];
    Vec3 pos;
    s16 posX;
    s16 posY;
    s16 posZ;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    s16 unk_4e;
    u16 unk_50;
    s16 unk_52;
    Body body;
    u8 pad_8c[4];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99;
    u8 pad_9a[2];
    struct Entity *parent;
    u8 unk_a0;
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u16 unk_aa;
    u16 unk_ac;
    u16 unk_ae;
    u8 pad_b0[0xF];
    u8 unk_bf;
    u8 pad_c0[0xB1];
    u8 unk_171;
    u8 pad_172[4];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    u8 work[0x24];
} Entity;

typedef struct Work {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0a[2];
    s32 unk_0c;
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    s16 unk_14;
    u8 unk_16;
    u8 unk_17;
    s8 unk_18;
    u8 unk_19;
    u16 unk_1a;
    u8 unk_1c[2];
    u8 unk_1e;
    u8 unk_1f;
} Work;

typedef struct Handler {
    u8 unk_00[0x34];
    void (*func)(void);
} Handler;

void func_0204aee0(void);
void func_0204df50(Entity *self, Entity *part);
void func_0204e174(Entity *self);
Entity *func_02053d50(s32 a, Entity *self);
void func_0209fbcc(s32 a);
extern const s16 data_02127bf4[];
extern Handler data_0213ae98;

void func_0204e5e0(Entity *self) {
    u8 i;
    Entity *part;
    s32 x;
    s32 z;

    data_0213ae98.func = func_0204aee0;
    if (self->unk_0a & 4) {
        self->kind = 0x12;
    }
    func_0204e174(self);
    func_0209fbcc(6);
    func_0209fbcc(7);
    func_0209fbcc(8);
    func_0209fbcc(9);
    func_0209fbcc(10);
    func_0209fbcc(11);
    func_0209fbcc(12);
    func_0209fbcc(13);
    func_0209fbcc(14);
    func_0209fbcc(15);
    x    = self->pos.x;
    z    = self->pos.z;
    part = self;
    for (i = 2; i < 16; i++) {
        part = func_02053d50(0xFF, part);
        func_0204df50(self, part);
        if ((self->unk_0a & 0xF) == 0 || (self->unk_0a & 0xF) == 4) {
            x += (-data_02127bf4[((self->rotY << 4) >> 3) + 1] << 10) >> 16;
            z += data_02127bf4[(self->rotY << 4) >> 3] >> 6;
            part->posX   = x;
            part->pos.x  = part->posX;
            part->posZ   = z;
            part->pos.z  = part->posZ;
            part->unk_0b = 0;
        }
    }
    ((Work *) self->parent->work)->unk_01 = 0xFF;
    ((Work *) self->parent->work)->unk_04 = 0;
    ((Work *) self->parent->work)->unk_05 = 0;
    self->body.unk_2e                     = 0;
}
