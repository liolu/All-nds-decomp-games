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
    s32 unk_04;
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
    u8 body[0x3C];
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
    u8 unk_00[0x1A];
    u16 unk_1a;
} Work;

void func_0204a834(Entity *self, u8 index, s32 a);
s32 func_01ffd2c4(Vec3 *pos, s32 a);
extern Vec3 data_02144c34;
extern Vec data_027e0054;

void func_0204a608(Entity *self, Entity *part) {
    data_027e0054.x = 0;
    data_027e0054.z = 0;
    data_027e0054.y = part->pos.y < -0x5DC ? 0x12C : -0x12C;
    func_0204a834(self, part->unk_99, 0);
    ((Work *) self->parent->work)->unk_1a |= 1 << (part->unk_99 - 1);
    switch ((u8) ((part->unk_96 & 0x78) >> 3)) {
        case 8:
        case 10:
            self->health -= 0x41;
            self->rotY += func_01ffd2c4(&data_02144c34, 0x10);
            break;
    }
    if (part->unk_99 < 0xA) {
        self->health -= 0x14;
    } else {
        self->health -= 5;
    }
    self->rotY += func_01ffd2c4(&data_02144c34, 0x10);
    if (self->health < 0) {
        self->unk_90 = 3;
        self->mode   = 0;
        self->action = 0;
        self->state  = 0;
    }
}
