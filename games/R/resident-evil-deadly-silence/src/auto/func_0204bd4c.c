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
extern Vec3 data_02144c34;
extern Vec3 data_027e0054;

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

void func_0204a7b4(Entity *self, s32 a, s32 b);
void func_0204aa48(s32 a);

void func_0204bd4c(Entity *self) {
    u8 i;
    Entity *part;

    switch (self->state) {
        case 0:
            self->state                           = 1;
            self->frame                           = 0;
            self->frameTimer                      = 0;
            self->unk_98                          = 7;
            self->timer                           = 0;
            ((Work *) self->parent->work)->unk_12 = 0;
            func_0204a414(self, 0);
            func_0209fba4(1);
            part = self;
            for (i = 2; i < 16; i++) {
                part = func_02053c74(part);
                if (part->unk_99 < 6) {
                    func_0209fba4(i);
                } else {
                    ((Work *) self->parent->work)->unk_08 |= 1 << (i - 7);
                    part->flags = 1;
                }
                part->unk_82 = 1;
            }
        case 1:
            if (func_0204a478(0, 0x200) != 0) {
                self->state = 2;
                if (self->unk_0a == 0) {
                    self->state = 6;
                }
            }
            if (self->frame == 0xF) {
                func_020b8110(0x96, 0);
            }
            break;
        case 2:
            self->state      = 3;
            self->frame      = 0;
            self->frameTimer = 0;
            self->unk_98     = 0;
            func_0204a414(self, 9);
        case 3:
            self->state += func_0204a478(0, 0x200);
            if (self->frame == 0xD) {
                self->timer = 0xC8;
                self->flags |= 4;
                func_020b8110(0x97, 0);
            }
            if (self->frame > 0x13) {
                self->timer     = 0;
                data_027e0054.y = 0;
                func_0204aa48(0x13);
                func_0204aa48(0x15);
                func_0204aa48(0x15);
            }
            func_0204a574(self, 0);
            break;
        case 4:
            self->state      = 5;
            self->frame      = 0;
            self->frameTimer = 0;
            self->unk_98     = 7;
            self->flags &= ~4;
        case 5:
            if (func_0204a478(0, 0x200) != 0) {
                self->state++;
            }
            func_01ffd214(&data_02144c34, 0x30);
            break;
        case 6:
            self->state      = 7;
            self->frame      = 0;
            self->frameTimer = 0;
            self->unk_98     = 0;
            self->timer      = 0x46;
            self->delay      = 0x46;
            func_0204a414(self, 5);
            func_0204a478(1, 0x800);
        case 7:
            func_0204a478(0, 0x800);
            if (self->frame == 0xF || self->frame == 0x28) {
                func_020b8110(0x96, 0);
            }
            if (self->delay-- == 0) {
                self->mode   = 0;
                self->action = 1;
                self->state  = 0;
                self->unk_96 = 0;
                func_01ffd214(&data_02144c34, 0x800);
                ((Work *) self->parent->work)->unk_02 = 1;
                func_0204a7b4(self, 0xFE, 0x10);
            }
            break;
    }
}
