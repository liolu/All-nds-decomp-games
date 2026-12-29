/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_02121f94[];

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

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Pad;

extern Pad data_0213bdcc;

void func_020adad0(u16);
void func_020ac214(s32);
void func_020a9b08(Entity *, s32, s32);
void func_020ab458(Entity *);

void func_020ab830(Entity *self) {
    switch (self->state) {
        case 0:
            self->state  = 1;
            self->unk_a6 = 0;
            self->unk_a3 = 0;
            self->unk_98 = 3;
            self->unk_a1 = ((self->unk_16b & 0x80) >> 7) * 3 + 7 + ((self->unk_16b & 0x20) >> 5) * 6;
            func_020adad0(data_02121f94[self->unk_0a] + ((self->unk_16b & 0x80) >> 7) + ((self->unk_16b & 0x20) >> 4));
        /* fallthrough */
        case 1:
            func_020a9b08(self, 1, 0x400);
            break;
        case 2:
            if (self->unk_a2++ >= 7) {
                self->unk_a1 = (self->unk_0a - 1) * 3 + 5 + ((self->unk_16b & 0x80) >> 7) + ((self->unk_16b & 0x20) >> 4);
                self->unk_a2 = 0;
                if (data_0213bdcc.unk_48 & 1) {
                    func_020ac214(0);
                }
            }
            func_020a9b08(self, 0, 0x400);
            break;
        case 3:
            if (self->unk_a2 == 7) {
                self->state  = 2;
                self->unk_a1 = ((self->unk_16b & 0x80) >> 7) * 3 + 7 + ((self->unk_16b & 0x20) >> 5) * 6;
                self->unk_a2 = 0;
            } else {
                func_020a9b08(self, 0, 0x400);
            }
            break;
    }
    func_020ab458(self);
}
