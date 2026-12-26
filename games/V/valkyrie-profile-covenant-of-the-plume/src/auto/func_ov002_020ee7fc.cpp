/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Curve {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void sample(s32 *out, s32 frame);
};

struct Player {
    u8 pad00[0x20];
    s32 frame;
};

struct Scene {
    u8 pad00[8];
    Player *player;
    u8 pad0C[0x30];
    s16 command[2][4];
    u8 pad4C[0xC8];
    void *units[2][4];
    u8 pad134[0x5B];
    u8 unk_18F;
    u8 pad190[0x124];
    s32 unk_2B4;
    s32 unk_2B8;
    u8 pad2BC[2];
    u8 unk_2BE;
    u8 unk_2BF;
};

struct Battle {
    u8 pad00[0x40];
    void *unk_40;
};

struct Global {
    u8 pad00[0xA60];
    Battle *battle;
};

extern "C" {
void func_ov002_020e781c(void *a, s32 b);
void func_ov002_020d0004(void *unit, s32 b);
void func_ov002_020cc038(Battle *battle, void *a, void *b);
extern Global data_020bcc00;

void func_ov002_020ee7fc(Scene *self, s32 side, Curve *curve, s32 index, u8 active) {
    s32 value;
    if (curve == 0) {
        return;
    }
    curve->sample(&value, self->player->frame);
    value    = (value + 0x40) * 10;
    s16 num  = (s16) (value >> 12);
    s16 id   = num / 10;
    s16 mode = num % 10;
    if (id == self->command[side][index]) {
        return;
    }
    self->command[side][index] = id;
    s32 hit                    = 0;
    switch (id) {
        case 2:
        case 3:
        case 4:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x6E:
        case 0x6F:
        case 0x70:
        case 0x71:
        case 0x72:
            if (mode != 1) {
                hit = 1;
            }
            break;
        case 0x31:
            self->unk_2BE = 1;
            self->unk_2BF = mode;
            break;
        case 0x2B:
            hit = 1;
            break;
        case 0x37:
            if (mode == 1) {
                func_ov002_020e781c(data_020bcc00.battle->unk_40, 0);
            } else if (mode == 2) {
                self->unk_18F = 1;
            }
            break;
    }
    if (hit && active == 1) {
        func_ov002_020d0004(self->units[side][0], 0);
        func_ov002_020cc038(data_020bcc00.battle, self->units[0][0], self->units[1][0]);
    }
    if (hit) {
        self->unk_2B8++;
        if (self->unk_18F == 0) {
            self->unk_2B4++;
        }
    }
}
}
