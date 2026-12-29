/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0211cce0[][2];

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
    u8 unk_04[2];
    u16 unk_06;
    u8 unk_08[8];
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13[3];
    u8 unk_16;
    u8 unk_17[3];
    u16 unk_1a;
} Work;

u32 Sqrt(u32 x);
void func_01ffd214(Vec3 *pos, s16 a);
void func_0204a414(Entity *self, u8 anim);
s32 func_0204a478(s32 a, s32 b);
void func_0204a574(Entity *self, u16 a);
void func_0204b4c0(Entity *self);
extern Vec3 data_027e0054;

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

void func_0204b768(Entity *self) {
    switch (self->state) {
        case 0:
            ((Work *) self->parent->work)->unk_16 = 0;
            if (((Work *) self->parent->work)->unk_02 == 1) {
                self->state = 2;
                break;
            }
            self->state      = 1;
            self->frame      = 0;
            self->frameTimer = 0;
            func_0204a414(self, 0);
            self->unk_98                          = 7;
            self->timer                           = 0;
            ((Work *) self->parent->work)->unk_03 = 0;
            func_0204a478(1, 0x200);
            break;
        case 1:
            self->state += func_0204a478(0, 0x200);
            break;
        case 2:
            self->state = 3;
            self->frame = 0;
            func_0204a414(self, 0xB);
            self->unk_98                          = 0;
            self->timer                           = 0xB4;
            ((Work *) self->parent->work)->unk_16 = 0;
            ((Work *) self->parent->work)->unk_12 = 3;
            if (data_02143cc0.player.pos.z < 0x4A38) {
                if (self->pos.x > 0x2328) {
                    ((Work *) self->parent->work)->unk_12 = 2;
                }
                if (self->pos.z < 0x4A38) {
                    ((Work *) self->parent->work)->unk_12 = 1;
                }
                if (self->pos.z < 0x3A98) {
                    ((Work *) self->parent->work)->unk_12 = 0;
                }
            }
            ((Work *) self->parent->work)->unk_02 = 1;
            ((Work *) self->parent->work)->unk_10 = 1;
            ((Work *) self->parent->work)->unk_00 = 1;
            ((Work *) self->parent->work)->unk_06 = 0;
        case 3:
            if (((Work *) self->parent->work)->unk_16 > 0x64) {
                self->state = 2;
            }
            data_027e0054.x = data_0211cce0[((Work *) self->parent->work)->unk_12][0];
            data_027e0054.y = 0;
            data_027e0054.z = data_0211cce0[((Work *) self->parent->work)->unk_12][1];
            func_01ffd214(&data_027e0054, 0x30);
            if (Dist(data_027e0054.x - self->pos.x, data_027e0054.z - self->pos.z) < 0x320) {
                ((Work *) self->parent->work)->unk_06 = 0;
                self->unk_90                          = 1;
                self->mode                            = 0;
                self->action                          = 1;
                self->state                           = 0;
            }
            func_0204a478(1, 0x100);
            break;
    }
    func_0204b4c0(self);
    func_0204a574(self, ((Work *) self->parent->work)->unk_06);
}
