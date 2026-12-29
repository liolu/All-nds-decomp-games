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

void func_02049d68(Entity *self);
void func_02049dd8(Entity *self);
void func_02049f9c(Entity *self);
void func_0204a2d4(Entity *self);
void func_0204a730(Entity *self);
void func_0204a834(Entity *self, s32 index, s32 a);
void func_0204a8e0(Entity *self);
s32 func_0204dc74(Entity *self);
Entity *func_02053c74(Entity *self);
s32 func_0205587c(Entity *self);
extern void (*data_0211cd04[])(Entity *self);
extern Entity *data_027e000c;
extern s32 data_027e0018;
extern Vec3 data_027e0054;

void func_0204e744(void) {
    Entity *self = data_027e000c;
    Entity *part;
    s8 i;

    if (func_0205587c(self) == 0) {
        if (func_0204dc74(self) != 0) {
            part = data_027e000c;
            for (i = 1; i < 16; i++) {
                part->unk_0b = 0;
                part         = func_02053c74(part);
            }
        } else {
            func_02049d68(self);
            func_02049dd8(self);
        }
        return;
    }
    if (self->unk_0a & 1) {
        return;
    }
    if (self->unk_90 != 0) {
        func_0204a730(self);
    }
    func_0204a2d4(self);
    self->posX = self->pos.x;
    self->posY = self->pos.y;
    self->posZ = self->pos.z;
    data_0211cd04[self->unk_90](self);
    if (self->action < 5 || self->action > 7) {
        func_02049d68(self);
    }
    func_02049f9c(self);
    func_02049dd8(self);
    if (self->unk_90 != 4) {
        if (data_027e0018 != 0) {
            ((Work *) self->parent->work)->unk_16++;
            ((Work *) self->parent->work)->unk_17 = 0x14;
        } else if (((Work *) self->parent->work)->unk_17 != 0) {
            if (((Work *) self->parent->work)->unk_17-- == 0) {
                ((Work *) self->parent->work)->unk_16 = 0;
            }
        }
    }
    for (i = ((Work *) self->parent->work)->unk_18; i > 0; i--) {
        func_0204a8e0(self);
    }
    if (((Work *) self->parent->work)->unk_1a != 0) {
        for (i = 1; i < 16; i++) {
            if ((((Work *) self->parent->work)->unk_1a >> (i - 1)) & 1) {
                data_027e0054.x = 0;
                data_027e0054.y = 0;
                data_027e0054.z = 0;
                func_0204a834(self, i, 0);
            }
        }
    }
    ((Work *) self->parent->work)->unk_18 = 0;
    ((Work *) self->parent->work)->unk_1a = 0;
    if (((Work *) self->parent->work)->unk_19 != 0) {
        ((Work *) self->parent->work)->unk_19--;
    }
}
