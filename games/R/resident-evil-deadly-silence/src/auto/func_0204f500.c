/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Work {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[6];
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    u8 unk_10[2];
    s16 unk_12;
    u16 unk_14;
    u8 unk_16[0xE];
} Work;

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
    Work w;
} Entity;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

typedef struct ModelInfo {
    u8 unk_00;
    u8 firstJoint;
} ModelInfo;

typedef struct Model {
    u8 unk_00[0x10];
    s32 *frame;
    ModelInfo *info;
} Model;

typedef struct Joint {
    s32 flags;
    Vec3 scale;
    u8 pad_10[0x48];
} Joint;

typedef struct JointIds {
    u8 unk_00[8];
    s8 unk_08;
    u8 unk_09[6];
    s8 unk_0f;
} JointIds;

s32 func_02075738(s32 a, s32 b);
void func_020559cc(Entity *self, u8 anim);
void func_020b3864(Entity *self);
void func_020d9538(Entity *self, s32 a, s32 b, s32 c);
void func_0204f500(Entity *self);
void func_0204f7cc(Entity *self);

void func_0204f500(Entity *self) {
    s32 anim;

    if (self->delay != 0) {
        self->delay--;
        if (self->delay == 0) {
            func_020559cc(self, 14);
            self->frame      = 0;
            self->frameTimer = 0;
            self->unk_98     = 0x1F;
        } else {
            func_0204f7cc(self);
            return;
        }
    }
    if (func_02075738(1, 0x80) != 0) {
        self->mode++;
        anim = 0;
        Rand32(&data_027e0064, 0);
        if (!(Rand32(&data_027e0064, 0) & 1)) {
            anim = 7;
        }
        func_020559cc(self, anim);
        self->frame         = Rand32(&data_027e0064, 0) & 0xF;
        self->frameTimer    = 0;
        self->unk_98        = 0x1F;
        *self->model->frame = self->frame << 12;
        self->delay         = (Rand32(&data_027e0064, 0) & 0xF) + 0x32;
        self->w.unk_0a      = 4;
        self->w.unk_0c      = 8;
    }
}
