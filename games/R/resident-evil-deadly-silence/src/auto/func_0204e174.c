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

void func_0204a414(Entity *self, u8 anim);
s32 func_0204a478(s32 a, s32 b);
void func_020558c0(Entity *self, u8 a);
void func_02091624(Body *body, f32 a, f32 b);
void func_020b3a24(void *a, s32 b);
extern EntityInfo *data_0211ccb4;
extern u8 data_0213be00[];

void func_0204e174(Entity *self) {
    u8 type;

    if (self->kind != 0x12) {
        func_020558c0(self, 0x50);
        self->health = 0xBEA;
    } else {
        func_020558c0(self, 0x5A);
        self->health = 0x12C;
    }
    self->unk_90                          = 1;
    self->mode                            = 0;
    self->action                          = 1;
    self->state                           = 0;
    self->anim                            = 0xFF;
    self->unk_99                          = 1;
    self->unk_96                          = 0;
    self->unk_98                          = 0;
    self->unk_ae                          = 0x1000;
    self->parent                          = self;
    ((Work *) self->parent->work)->unk_00 = 0x40;
    ((Work *) self->parent->work)->unk_08 = 0;
    if (self->unk_0a & 0x80) {
        self->unk_90 = 4;
    }
    self->info      = data_0211ccb4;
    self->unk_10[0] = 0;
    self->unk_10[2] = 0;
    self->unk_10[1] = self->info->unk_00[2];
    func_02091624(&self->body, 3.2f, 3.2f);
    self->body.unk_2f = 0x1A;
    func_0204a414(self, 2);
    func_0204a478(0, 0x200);
    type = self->unk_0a & 0xF;
    if (type == 0 || type == 4) {
        self->flags |= 4;
        self->body.unk_2e = 0;
        self->mode        = 1;
        self->action      = 5;
        self->state       = 0;
        self->unk_0b      = 0;
    } else {
        self->unk_0b                          = 1;
        ((Work *) self->parent->work)->unk_02 = 1;
        ((Work *) self->parent->work)->unk_1f = 0;
        if (self->kind == 0xD) {
            func_020b3a24(data_0213be00, 0x10);
        }
    }
}
