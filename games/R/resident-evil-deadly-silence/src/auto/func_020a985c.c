/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Motion {
    s32 unk_00;
    u16 frames;
} Motion;

typedef struct Anim {
    s32 frame;
    s32 unk_04;
    Motion *motion;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u16 motion_id;
    u8 unk_06[3];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 rot;
    u8 unk_46[0x4A];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 state;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[8];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[2];
    s16 unk_a6;
    s16 unk_a8;
    u16 dest_x;
    u16 dest_z;
    u8 unk_ae[0x11];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1;
    u8 unk_c2[4];
    s16 unk_c6;
    u8 unk_c8[0x24];
    u16 unk_ec;
    u8 unk_ee[0x7A];
    u8 unk_168;
    u8 unk_169[2];
    u8 unk_16b;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

void func_020adad0(u16);
s32 func_020adcf8(s32, s32);
void func_020b8210(s32, s32, s32 *, s32);

void func_020a985c(Entity *self) {
    switch (self->state) {
        case 0:
            self->unk_a3 = 0;
            self->state  = 1;
            self->unk_98 = 3;
            self->unk_a6 = 0;
            func_020b8210(3, 3, &self->x, 0);
            self->unk_a1 = self->unk_96 - 1;
            func_020adad0(0x8061);
        /* fallthrough */
        case 1:
            if (func_020adcf8(0, 0x400) != 0) {
                self->unk_90 = 1;
                self->unk_91 = 0;
                self->unk_92 = 0;
                self->state  = 0;
                self->unk_96 = 0;
            }
            break;
    }
}
