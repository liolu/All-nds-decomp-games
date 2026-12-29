/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0211cd18[][2];
extern s16 data_0211cd90[][12];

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

void func_0204c02c(Entity *self, s32 a);
void func_020b3a24(void *a, s32 b);
extern u8 data_0213be00[];

void func_0204c444(Entity *self) {
    Entity *part;
    u8 i;
    s16 level;

    if (self->state == 0) {
        if (self->kind == 0xD) {
            ((Work *) self->parent->work)->unk_14 = 0;
        } else {
            ((Work *) self->parent->work)->unk_14 = -0x15;
        }
        self->unk_0b                          = 1;
        self->state                           = 1;
        self->frame                           = 0;
        self->frameTimer                      = 0;
        self->unk_98                          = 7;
        self->timer                           = 0xBE;
        ((Work *) self->parent->work)->unk_06 = 0;
        func_0204a414(self, 1);
        if (self->unk_0a == 4) {
            self->timer                           = 0x82;
            ((Work *) self->parent->work)->unk_12 = 3;
        }
        self->delay  = 2;
        self->unk_96 = 1;
        if (self->kind == 0xD) {
            func_020b3a24(data_0213be00, 0x10);
        }
    }
    data_027e0054.x = data_0211cd18[((Work *) self->parent->work)->unk_12][0];
    data_027e0054.y = 0;
    data_027e0054.z = data_0211cd18[((Work *) self->parent->work)->unk_12][1];
    func_01ffd214(&data_027e0054, 0x3C);
    if (Dist(data_027e0054.x - self->pos.x, data_027e0054.z - self->pos.z) < 0x1F4) {
        if (self->delay-- == 0) {
            self->action                          = 6;
            self->state                           = 0;
            ((Work *) self->parent->work)->unk_04 = 1;
        }
        ((Work *) self->parent->work)->unk_12++;
        func_020b8110(0x94, 0);
    }
    if (self->unk_0a & 0x3F) {
        func_0204c02c(self, 0);
    } else {
        func_0204c02c(self, 1);
    }
    level = ((Work *) self->parent->work)->unk_14;
    if (level > -4) {
        func_0209fba4(1);
        part = func_02053c74(self);
        func_0209fba4(2);
        part->unk_0b = 1;
        part->unk_82 = 1;
        part         = func_02053c74(part);
        func_0209fba4(3);
        part->unk_0b = 1;
        part->unk_82 = 1;
        part         = func_02053c74(part);
        for (i = 4; i < 16; i++) {
            if (part->unk_99 < 6) {
                if (data_0211cd90[self->kind == 0xD ? 0 : 1][i - 4] < level) {
                    func_0209fba4(i);
                    part->unk_0b = 1;
                    part->unk_82 = 1;
                } else {
                    func_0209fbcc(i);
                    part->unk_0b = 0;
                    part->unk_82 = 0;
                }
            } else if (data_0211cd90[self->kind == 0xD ? 0 : 1][i - 4] < level) {
                ((Work *) self->parent->work)->unk_08 |= 1 << (part->unk_99 - 7);
                part->flags  = 1;
                part->unk_82 = 1;
            } else {
                ((Work *) self->parent->work)->unk_08 &= ~(1 << (part->unk_99 - 7));
                part->flags  = 0;
                part->unk_82 = 0;
            }
            part = func_02053c74(part);
        }
    }
    ((Work *) self->parent->work)->unk_14++;
    func_0204a478(1, 0x200);
    func_0204a574(self, ((Work *) self->parent->work)->unk_06);
}
