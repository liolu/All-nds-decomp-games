/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x2B];
    s32 w34;
    u8 unk_38[0x58];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x3];
    s16 h9A;
    u8 unk_9c[0x6];
    u8 bA2;
    u8 unk_a3[0x3];
    s16 hA6;
    u8 unk_a8[0xD8];
    s16 h180;
} Ent;
void func_020559cc(Ent *, s32);
void func_02029ebc(Ent *);
void func_02029f30(Ent *);
void func_02029340(Ent *, s32);
void func_020b8110(s32, s32);
void func_01ffd504(s32);
void func_020017cc(s32);

void func_0202b10c(Ent *self) {
    if (self->h9A < -0x7D0) {
        self->hA6 = 0;
        self->b90 = 3;
        self->b91 = 0;
        self->b92 = 0;
        self->b93 = 0;
        return;
    }
    switch (self->b92) {
        case 0:
            func_020559cc(self, 6);
            func_02029f30(self);
            self->hA6 = 0xC8;
            self->w34 += 0xC8;
            if (self->h180 != 0) {
                func_01ffd504(0x800);
            }
            if (self->bA2 == 1) {
                func_020b8110(0x5A, 0);
                func_02029340(self, 2);
            }
            if (self->w34 > 0) {
                *(s16 *) &self->b92 = 1;
                self->w34           = 0;
            }
            break;
        case 1:
            func_020559cc(self, 9);
            func_02029ebc(self);
            if (self->b93 == 0) {
                self->b90 = 1;
                self->b91 = 1;
                self->b92 = 3;
                self->b93 = 0;
                self->b96 = 0;
                self->b8 &= 0x1F;
                func_020017cc(0x1388);
            }
            break;
    }
}
