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

u32 Sqrt(u32 x);
void func_01ffd214(Vec3 *pos, s16 a);
s32 func_01ffd2c4(Vec3 *pos, s32 a);
void func_0204a414(Entity *self, u8 anim);
s32 func_0204a478(s32 a, s32 b);
void func_0204a574(Entity *self, u16 a);
void func_0204b4c0(Entity *self);
Entity *func_02053c74(Entity *self);
void func_020b8110(s32 a, s32 b);
void func_0209fba4(s32 a);
void func_0209fbcc(s32 a);

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

void func_0204a7b4(Entity *self, s32 a, s32 b);
void func_0204a7f4(Entity *self, s32 a, s32 b);
void func_0204ab6c(s32 index);
void func_0204d990(Entity *self);
void func_0204ded4(Entity *self);

void func_0204e468(Entity *self) {
    u8 i;
    Entity *part;
    u8 count;

    if (self->unk_0a & 0x80) {
        part              = self;
        self->body.unk_2e = 0;
        func_0209fbcc(1);
        for (i = 2; i < 16; i++) {
            part = func_02053c74(part);
            if (part->unk_99 >= 7) {
                ((Work *) self->parent->work)->unk_08 &= ~(1 << (part->unk_99 - 7));
                part->flags = 0;
            } else {
                func_0209fbcc(i);
            }
            part->body.unk_2e = 0;
        }
        func_0204a7b4(self, 0xFF, 0x10);
        func_0204a7f4(self, 6, 0x10);
    } else {
        ((Work *) self->parent->work)->unk_1e = 0x1F;
        if (self->mode == 0) {
            func_0204ded4(self);
        }
        func_0204d990(self);
        ((Work *) self->parent->work)->unk_0c = *(s32 *) &self->unk_90;
        if (self->health < 0) {
            self->unk_90 = 3;
            self->mode   = 0;
            self->action = 0;
            self->state  = 0;
        }
        count = ((Work *) self->parent->work)->unk_05;
        if (count != 0) {
            ((Work *) self->parent->work)->unk_05--;
            if (!(count & 7)) {
                func_0204ab6c(Rand32(&data_027e0064, 0) & 1);
            }
        }
    }
}
