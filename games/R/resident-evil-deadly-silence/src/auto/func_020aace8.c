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

extern Game data_02143cc0;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Pad;

extern Pad data_0213bdcc;
extern u16 data_0213ad98[];
extern u16 data_02121f7c[];

void func_020adad0(u16);
void func_020ac214(s32);
s32 func_020a9b3c(Entity *);
s32 func_020ad9a8(void);
void func_020a9b08(Entity *, s32, s32);

void func_020aace8(Entity *self) {
    u8 flags;

    switch (self->state) {
        case 0:
            self->state  = 1;
            self->unk_96 = 0;
            self->unk_a2 = 0;
            if (data_0213bdcc.unk_48 & 1) {
                func_020ac214(0);
            }
        /* fallthrough */
        case 1:
            if (func_020a9b3c(self) != 0) {
                break;
            }
            if (data_0213ad98[16] & 8) {
                self->rot += 0x48 - func_020ad9a8() * 16;
            }
            if (data_0213ad98[16] & 0x20) {
                self->rot -= 0x48 - func_020ad9a8() * 16;
            }
            if (data_0213ad98[16] & 0x80) {
                self->unk_92 = 0x13;
                self->state  = 0;
                break;
            }
            if (self->unk_92 == 0x16) {
                func_020a9b08(self, 0, 0x400);
                if (data_0213ad98[16] & 0x14) {
                    self->unk_92 = 0x13;
                    self->state  = 0;
                }
            } else {
                func_020a9b08(self, 0, 0x200);
                flags = self->unk_16b & 0x1F;
                if (data_0213ad98[16] & 0x1000) {
                    flags |= 0x80;
                } else if (data_0213ad98[16] & 0x2000) {
                    flags |= 0x20;
                } else {
                    self->unk_92 = 0x13;
                    self->state  = 0;
                    break;
                }
                if ((self->unk_16b & 0xA0) != (flags & 0xA0)) {
                    self->unk_16b = flags;
                    self->unk_98  = 7;
                    self->unk_a1  = ((flags & 0x80) >> 7) * 3 + 5 + ((flags & 0x20) >> 5) * 6;
                    func_020adad0(data_02121f7c[self->unk_0a] + ((flags & 0x80) >> 7) + ((flags & 0x20) >> 4));
                    data_02143cc0.player.model->anim->frame = data_02143cc0.player.model->anim->motion->frames << 12;
                }
            }
            if (self->unk_98 == 0) {
                self->state = 2;
            }
            break;
        case 2:
            self->unk_92 = 0x13;
            self->state  = 0;
            break;
    }
}
