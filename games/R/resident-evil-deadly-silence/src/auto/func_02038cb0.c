/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_0211c7f0[];
extern s16 data_0211c7f4[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s8 c0;
    s8 c1;
    s16 h2;
    s16 h4;
    s16 h6;
    s8 c8;
    s8 c9;
    u8 unk_0a[6];
    u32 v10;
    s16 h14;
    s8 c16;
    s8 c17;
    u8 unk_18[4];
    s16 h1C;
    s16 h1E;
} Work;

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x25];
    s32 w30;
    u8 unk_34[0x4];
    s32 w38;
    u8 unk_3c[0x54];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x5];
    struct Ent *p9C;
    u8 padA0[0xE];
    u16 uAE;
    u8 padB0[0xCC];
    u8 b17C[32];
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

extern Ent *data_027e000c;
extern Game data_02143cc0;
extern Vec4 data_027e0054;
u32 Sqrt(s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_020334a0(void *, s32);

void func_020382e4(void);
void func_0203832c(void);

void func_02038cb0(void) {
    s32 x;
    s32 z;
    s32 dx;
    s32 dz;

    data_027e000c->b8 &= 0x1F;
    data_027e000c->b8 |= 0x40;
    dz                                  = data_02143cc0.player.w38 - data_027e000c->w38;
    dx                                  = data_02143cc0.player.w30 - data_027e000c->w30;
    ((Work *) data_027e000c->b17C)->v10 = Sqrt(dx * dx + dz * dz);
    data_027e000c->b8 |= 0x80;
    if (data_027e000c->b91 == 0) {
        if (data_027e000c->p9C->b96 != 0) {
            if ((data_027e000c->bA & 1) && (Random() & 3)) {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = ((Random() & 3) == 0) + 1;
                data_027e000c->b92 = 1;
                data_027e000c->b93 = 0;
            } else {
                data_027e000c->b90 = 2;
                data_027e000c->b91 = 1;
                data_027e000c->b92 = (Random() & 3) == 0;
                data_027e000c->b93 = 0;
            }
            return;
        }
        func_020382e4();
    }
    func_0203832c();
    ((Work *) data_027e000c->b17C)->h14--;
    if (((Work *) data_027e000c->b17C)->h14 == 0) {
        ((Work *) data_027e000c->b17C)->h14 = (Random() & 0x3F) + 50;
    }
    if (!(data_027e000c->bA & 1)) {
        if (((Work *) data_027e000c->b17C)->h14 == 1 && ((Work *) data_027e000c->b17C)->v10 > 6500) {
            data_027e0054.y = -10000;
            data_027e0054.x = data_02143cc0.player.w30 + (Random() & 0x1FF) - 0x100;
            data_027e0054.z = data_02143cc0.player.w38 + (Random() & 0x1FF) - 0x100;
            if (!(Random() & 1)) {
                func_02018204(30, 1, 0, 0, &data_027e0054, 0);
            }
        }
        if (((Work *) data_027e000c->b17C)->h14 < 30 && ((Work *) data_027e000c->b17C)->v10 > 6500 &&
            ((Work *) data_027e000c->b17C)->h14 % 4 == 0) {
            data_027e0054.y = -10000;
            data_027e0054.x = data_02143cc0.player.w30 + 0x100 - (Random() & 0x1FF);
            data_027e0054.z = data_02143cc0.player.w38 + 0x100 - (Random() & 0x1FF);
            func_020334a0(0, 4);
        }
    }
    if (((Work *) data_027e000c->b17C)->h14 % 50 == 0) {
        data_027e0054.y = -10000;
        x               = Random() & 0x7FF;
        data_027e0054.x = x + (data_0211c7f0[Random() & 1] - 0x400);
        z               = Random() & 0x7FF;
        data_027e0054.z = z + (data_0211c7f4[Random() & 1] - 0x400);
        func_020334a0(0, 4);
    }
    if (data_027e000c->b92 < 5) {
        if (data_027e000c->uAE < 0x1000) {
            data_027e000c->uAE += 0x10;
        } else {
            data_027e000c->uAE = 0x1000;
        }
    }
}
