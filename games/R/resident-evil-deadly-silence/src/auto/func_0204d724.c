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
    u8 unk_00[0xA];
    u16 unk_0a;
} EntityInfo;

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
    u8 pad_10[8];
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
    u8 pad_4e[6];
    u8 body[0x2E];
    u8 unk_82;
    u8 pad_83[0xD];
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
    u8 pad_ae[0x11];
    u8 unk_bf;
    u8 pad_c0[0xB6];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    u8 work[0x1C];
    s16 unk_198;
} Entity;

typedef struct Game {
    u8 unk_00[0xF43];
    u8 unk_f43;
    Entity player;
} Game;

extern Game data_02143cc0;

typedef struct Work {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0a[6];
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    s16 unk_14;
    u8 unk_16;
    u8 unk_17[3];
    u16 unk_1a;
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

void func_0204ab6c(s32 index);

void func_0204d724(Entity *self) {
    if (self->state == 0) {
        self->state                           = 1;
        self->frame                           = 0;
        self->frameTimer                      = 0;
        self->unk_98                          = 7;
        self->timer                           = 0xA0;
        ((Work *) self->parent->work)->unk_06 = 0;
        if ((data_02143cc0.player.health - 10 < 0 || ((Work *) self->parent->work)->unk_13 != 0 ||
             (((Work *) self->parent->work)->unk_11 & 0x80)) &&
            ((Work *) self->parent->work)->unk_02 != 0) {
            func_0204a414(self, 5);
        } else if (((Work *) self->parent->work)->unk_02 == 1) {
            func_0204a414(self, 0xB);
        } else {
            func_0204a414(self, 1);
        }
    }
    if (((Work *) self->parent->work)->unk_11 & 0x7F) {
        ((Work *) self->parent->work)->unk_11--;
        if (((Work *) self->parent->work)->unk_11 == 0) {
            self->state = 0;
        }
    }
    if (self->anim == 5 && (self->frame == 0xF || self->frame == 0x28)) {
        func_020b8110(0x96, 0);
    }
    func_0204a478(1, 0x200);
    if (((Work *) self->parent->work)->unk_05 != 0 && !(self->frame & 7)) {
        func_0204ab6c(Rand32(&data_027e0064, 0) & 1);
    }
    func_0204a574(self, ((Work *) self->parent->work)->unk_06);
}
