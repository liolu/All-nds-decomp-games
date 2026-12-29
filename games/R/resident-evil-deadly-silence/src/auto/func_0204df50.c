/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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

typedef struct Model {
    s32 unk_00[3];
    void *unk_0c;
} Model;

Entity *func_02053cc8(Entity *self);
void func_02075e90(Body *body, s32 a, s32 b);
void func_02075f00(Model *a, Model *b, s32 c);
void func_020a04c8(Entity *self, u16 a);
void func_020f3d8c(void *a);
void func_020f3fa8(void *a);
void func_020f8678(void *a, s32 b, s32 c);
void func_020f86e8(void *a, s32 b, s32 c);
extern EntityInfo *data_0211ccb4;

void func_0204df50(Entity *self, Entity *part) {
    Entity *next;
    u8 i;
    u8 type;
    s32 *files;
    u8 *modes;

    part->flags = 1;
    part->kind  = self->kind;
    part->unk_0a |= 1;
    part->parent    = self;
    part->health    = self->health;
    part->unk_ae    = 0x1000;
    part->info      = data_0211ccb4;
    part->unk_10    = self->unk_10;
    part->unk_10[0] = 0;
    part->unk_10[2] = 0;
    part->unk_10[1] = part->info->unk_00[2];
    part->body      = self->body;
    part->unk_171   = 0x80;
    next            = part;
    for (i = 2; i < 16; i++) {
        next = func_02053cc8(next);
        if (next == self) {
            part->unk_99 = i;
            break;
        }
    }
    type = part->unk_0a & 0xF;
    if (type != 0 && type != 4) {
        part->unk_0b      = 1;
        part->body.unk_2e = 1;
        if (i >= 7) {
            part->flags = 1;
            ((Work *) self->parent->work)->unk_08 |= 1 << (i - 7);
        }
    }
    if (part->unk_99 > 6) {
        if (self->kind == 0xD) {
            files = data_0211cdc0;
            modes = data_0211ccf0[0];
        } else {
            files = data_0211cde8;
            modes = data_0211ccf0[1];
        }
        func_020a04c8(part, files[part->unk_99 - 7]);
        func_020f8678(part->model->unk_0c, 1, 0x3F000000);
        func_020f86e8(part->model->unk_0c, 0, 0x400);
        func_020f8678(part->model->unk_0c, 0, 0xF);
        part->unk_50 = 0x7FFF;
        func_020f3fa8(part->model->unk_0c);
        func_020f3d8c(part->model->unk_0c);
        if (modes[part->unk_99 - 7] == 1) {
            func_02075f00(part->model, self->model, 0);
        } else {
            func_02075f00(part->model, self->model, 0xFF);
        }
    }
    if (part->unk_99 == 0xF) {
        func_02075e90(&part->body, 0x1800, 0x4999);
    }
}
