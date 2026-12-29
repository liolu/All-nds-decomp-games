/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0014;

typedef struct Ent {
    u8 unk_00[0x34];
    s32 w34;
    u8 unk_38[0xE];
    s16 h46;
    u8 unk_48[0x48];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x6];
    s16 h9A;
    u8 unk_9c[0x6];
    u8 bA2;
    u8 unk_a3[0x3];
    s16 hA6;
    u8 unk_a8[0x30];
    s16 hD8;
    u8 unk_da[0xAA];
    s16 h184;
} Ent;
typedef struct {
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x4E];
    s16 hD8;
} Player;
extern Player data_02144bc0;
void func_020559cc(Ent *, s32);
void func_02029ebc(Ent *);
void func_0202a4b4(Ent *);
void func_01ffd504(s32);

void func_0202ac18(Ent *self) {
    if (self->h9A < -0x7D0) {
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 7;
        self->b93 = 0;
        func_0202a4b4(self);
        return;
    }
    func_020559cc(self, 4);
    func_02029ebc(self);
    self->hA6 = 0xC8 - self->bA2 * 6;
    if (self->hA6 > 0) {
        func_01ffd504(0);
    }
    self->w34 -= self->h184 / 40;
    self->h46 -= 6;
    if (self->b91 == 0 || self->w34 > 0) {
        self->hA6 = 0;
        self->h46 = 0;
        self->w34 = 0;
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 3;
        self->b93 = 0;
        if (data_027e0014 == 0) {
            self->b90 = 1;
            self->b91 = 1;
            self->b92 = 4;
            self->b93 = 0;
        }
        if (data_02144bc0.hD8 < 0) {
            self->b92 = 0;
            self->b93 = 0;
        }
    }
}
