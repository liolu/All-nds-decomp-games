/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Matrix {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Part {
    u8 unk_00[2];
    u16 angle;
    u8 step;
    u8 count;
    u8 phase;
    u8 unk_07;
    u8 flags;
    u8 unk_09;
} Part;

typedef struct Entity {
    u8 unk_00[8];
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 unk_10[8];
    s32 unk_18;
    s32 unk_1c[5];
    Vec pos;
    u8 pad_40[2];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0xC];
    u8 body[0x3C];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[8];
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u8 pad_aa[0xCC];
    s16 unk_176;
    s16 unk_178;
    u8 pad_17a[2];
    Part part;
    u8 pad_186[0x12];
    s16 unk_198;
} Entity;

typedef struct Game {
    u8 unk_00[0xF43];
    u8 unk_f43;
} Game;

void func_020182f0(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);
s32 func_02091014(s32 a, s32 b, s32 c);
void func_020abd9c(s32 a);
s32 func_020ad9a8(void);
void func_020adad0(s32 a);
extern Game data_02143cc0;
extern Vec data_027e0054;
extern Vec data_027e0090;

void func_02043750(Entity *self) {
    s32 i;

    switch (self->state) {
        case 0:
            self->state      = 1;
            self->frame      = 0;
            self->frameTimer = 0;
            self->anim       = 0x4D;
            self->unk_98     = 3;
            self->unk_96     = 0x80;
            self->flags |= 6;
            func_020abd9c(3);
            if (func_020ad9a8() != 0) {
                func_020adad0(0x64);
            } else {
                func_020adad0(0x67);
            }
            for (i = 0; i < 6; i++) {
                func_02091014(0, 0x400, 7);
            }
        case 1:
            self->state += func_02091014(0, 0x400, 7);
            if (self->frame < 9) {
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x5DC;
                func_020182f0(0, 0, 0, self->unk_1c, &data_027e0054, 0);
            }
            if (self->frame > 0x5F) {
                data_027e0054 = data_027e0090;
                func_020182f0(0, 0, 0, self->unk_1c, &data_027e0054, 0);
            }
            break;
        case 2:
            data_02143cc0.unk_f43 = 1;
            self->health          = -1;
            break;
    }
}
