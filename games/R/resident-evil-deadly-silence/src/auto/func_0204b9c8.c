/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_02137440;
extern u16 data_0211cd4c[][2];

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
extern Vec3 data_027e0054;

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

void func_02049d68(Entity *self);
void func_0204a7f4(Entity *self, s32 a, s32 b);
void func_0204c02c(Entity *self, s32 a);
void func_020b3864(Entity *self);

void func_0204b9c8(Entity *self) {
    Entity *part = self;
    u8 i;

    for (i = 1; i < 16; i++) {
        part->health = 0xAEF;
        part         = func_02053c74(part);
    }
    if (self->state == 0) {
        self->state = 1;
        self->frame = 0;
        func_0204a414(self, 1);
        self->unk_98                          = 0xF;
        self->timer                           = 0xB4;
        ((Work *) self->parent->work)->unk_16 = 0;
        ((Work *) self->parent->work)->unk_12 = 3;
        if (self->pos.z < 0x3C8C) {
            ((Work *) self->parent->work)->unk_12 = 2;
        }
        if (self->pos.z < 0x2328) {
            ((Work *) self->parent->work)->unk_12 = 0;
        }
        if (self->pos.x > 0x2580 && self->pos.z < 0x3C8C) {
            ((Work *) self->parent->work)->unk_12 = 1;
        }
        ((Work *) self->parent->work)->unk_02 = 0;
        ((Work *) self->parent->work)->unk_10 = 1;
        ((Work *) self->parent->work)->unk_00 = 1;
        ((Work *) self->parent->work)->unk_06 = 0;
        func_020b3864(self);
        data_02137440 = 0;
    }
    if (((Work *) self->parent->work)->unk_12 > 5) {
        func_0204c02c(self, 2);
    }
    data_027e0054.x = data_0211cd4c[((Work *) self->parent->work)->unk_12][0];
    data_027e0054.y = 0;
    data_027e0054.z = data_0211cd4c[((Work *) self->parent->work)->unk_12][1];
    func_01ffd214(&data_027e0054, 0x3C);
    if (Dist(data_027e0054.x - self->pos.x, data_027e0054.z - self->pos.z) < 0x3E8) {
        ((Work *) self->parent->work)->unk_12++;
        if (((Work *) self->parent->work)->unk_12 == 1) {
            ((Work *) self->parent->work)->unk_12 = 2;
        }
        ((Work *) self->parent->work)->unk_06 = 0;
        if (((Work *) self->parent->work)->unk_12 == 5) {
            func_0204a7f4(self, 4, 0x10);
            self->delay = 0;
        } else if (((Work *) self->parent->work)->unk_12 == 8) {
            part = self;
            self->unk_0a |= 0x80;
            for (i = 1; i < 16; i++) {
                func_0209fbcc(i);
                part->unk_82 = 0;
                part         = func_02053c74(part);
            }
        }
    }
    if (((Work *) self->parent->work)->unk_12 >= 5) {
        if (self->delay == 0x20) {
            self->unk_0b = 0;
        }
        if (self->delay == 0x1A) {
            part = self;
            for (i = 2; i < 7; i++) {
                part         = func_02053c74(part);
                part->unk_82 = 0;
            }
        }
        self->delay++;
    } else {
        func_02049d68(self);
    }
    if (((Work *) self->parent->work)->unk_16 > 0xC8) {
        self->unk_90 = 1;
        self->mode   = 1;
        self->action = 8;
        self->state  = 0;
    }
    if (data_02137440 > 0x2328) {
        self->unk_90 = 1;
        self->mode   = 1;
        self->action = 8;
        self->state  = 0;
    }
    if (((Work *) self->parent->work)->unk_12 < 5) {
        data_02137440++;
    }
    func_0204a478(1, 0x100);
    if (((Work *) self->parent->work)->unk_12 < 4) {
        func_0204b4c0(self);
    }
    func_0204a574(self, ((Work *) self->parent->work)->unk_06);
}
