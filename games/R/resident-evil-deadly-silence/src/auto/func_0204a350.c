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

s32 func_01ffbe38(Vec3 *pos, u16 a);

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

void func_0204a350(Entity *self) {
    s32 x = self->pos.x;
    s32 z = self->pos.z;
    s32 dx;
    s32 dz;

    data_027e0018 = func_01ffbe38(&self->pos, self->info->unk_0a);
    if (data_027e0018 != 0) {
        dx = Abs(self->pos.x - x);
        dz = Abs(self->pos.z - z);
        if (dx > 0) {
            if (dz > 0 && dx > dz) {
                if (self->rotY & 0x400) {
                    self->rotY += 0x2D;
                } else {
                    self->rotY -= 0x2D;
                }
            } else {
                if (self->rotY & 0x400) {
                    self->rotY -= 0x2D;
                } else {
                    self->rotY += 0x2D;
                }
            }
        } else if (dz > 0) {
            if (self->rotY & 0x400) {
                self->rotY += 0x2D;
            } else {
                self->rotY -= 0x2D;
            }
        }
    }
}
