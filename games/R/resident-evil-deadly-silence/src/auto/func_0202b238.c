/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x25];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x8];
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0xF];
    s16 hA6;
    u8 unk_a8[0xD8];
    s16 h180;
    u8 unk_182[0x6];
    u16 u188;
    u16 u18A;
    u16 u18C;
    u8 unk_18e[0x4];
    s16 h192;
    s16 h194;
} Ent;

typedef struct {
    u8 unk_00[0xF44];
    Ent player;
} Game;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Rng data_027e0064;

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

extern Game data_02143cc0;
extern Vec4 data_027e0054;
extern s32 data_02144c34;
extern s32 data_027e0024;
u32 Sqrt(s32);
s32 func_01ffd2c4(void *, s32);
void func_0202ae6c(Ent *);
s32 func_020ad804(void);

s32 func_020d9a28(s32, u8, s16 *, s16 *);

void func_0202b238(Ent *self) {
    s32 dx;
    s32 dz;

    if (self->bA & 0x80) {
        return;
    }
    if (self->bA & 0x10) {
        if (self->h180 != 0 && func_020ad804() != 0 && self->b92 != 9) {
            if (self->bA & 1) {
                if ((u32) (-2050 - self->w34) > 300) {
                    self->w34 = -2050;
                }
                self->b90 = 1;
                self->b91 = 1;
                self->b92 = 9;
                self->b93 = 0;
                return;
            }
            if (self->hA6 > 300) {
                self->b90                = 2;
                self->b91                = 0;
                self->b92                = 0;
                self->b93                = 0;
                data_02143cc0.player.b96 = 1;
                data_02143cc0.player.b92 = 100;
                return;
            }
        }
        if (self->u18A != 0) {
            self->u18C++;
            if (self->u18C > 5 && (self->bA & 1)) {
                self->h44 += func_01ffd2c4(&data_02144c34, 0x40);
            }
            if (self->u18C > 30 && func_020ad804() != 0) {
                self->u18C = 0;
                if (self->hA6 > 300 && func_020ad804() != 0 && !(self->bA & 1)) {
                    self->b90 = 2;
                    self->b91 = 0;
                    self->b92 = 0;
                    self->b93 = 0;
                    return;
                }
                self->h44 += func_01ffd2c4(&data_02144c34, 0x40);
                data_027e0054.x = data_02143cc0.player.w30;
                data_027e0054.y = data_02143cc0.player.w34;
                data_027e0054.z = data_02143cc0.player.w38;
                data_027e0024   = 4;
                self->h44 += func_020d9a28(0x40, self->u18A, &self->h192, &self->h194);
            }
        }
        if (data_02143cc0.player.b96 != 0) {
            self->h44 += func_01ffd2c4(&data_02144c34, 0x40);
            if (data_02143cc0.player.b93 > 3) {
                self->h44 += func_01ffd2c4(&data_02144c34, 0x80) == 0;
            }
            if (data_02143cc0.player.h94 < 0 && data_02143cc0.player.b92 == 200 && self->b92 == 9) {
                self->b90 = 1;
                self->b91 = 1;
                self->b92 = 6;
                self->b93 = 0;
            }
        }
    }
    dz         = data_02143cc0.player.w38 - self->w38;
    dx         = data_02143cc0.player.w30 - self->w30;
    self->u188 = Sqrt(dx * dx + dz * dz);
    switch (self->b91) {
        case 0:
            if (*(s32 *) &data_02143cc0.player.b90 == 0x140301 && !(self->bA & 0x10)) {
                self->h44 += (Random() & 1) * 0x40;
                self->b90 = 1;
                self->b91 = 1;
                self->b92 = 13;
                self->b93 = 0;
            }
        case 1:
            func_0202ae6c(self);
            break;
    }
    self->b8 &= 0x1F;
    if (self->w34 > -1050) {
        if (self->u188 < 5000) {
            self->b8 |= 0x20;
        }
    } else if (self->w34 > -3050) {
        self->b8 |= 0x40;
        if (self->u188 < 2000) {
            self->b8 |= 0x80;
        }
    } else if (self->w34 > -4550) {
        if (self->u188 < 5000) {
            self->b8 |= 0x80;
        }
    }
}
