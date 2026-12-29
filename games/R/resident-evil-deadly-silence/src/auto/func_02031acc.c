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
    u8 unk_3c[0x6];
    s16 h42;
    u8 unk_44[0x2];
    s16 h46;
    u8 unk_48[0x2];
    s16 h4A;
    u8 unk_4c[0x8];
    u8 b54[44];
    u8 unk_80[0x10];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x9];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0x42];
    u8 bEC;
    u8 unk_ed[0x7E];
    u8 b16B;
    u8 unk_16c[0x1C];
    u16 u188;
    u8 unk_18a[0x4];
    s16 h18E;
    u8 unk_190[0x2];
    u8 b192;
    u8 unk_193[0x3];
    u8 b196;
    u8 unk_197[0x1];
    u16 u198;
    u8 b19A;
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

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

extern Ent *data_027e000c;
extern Game data_02143cc0;
extern Vec4 data_027e0054;
extern s32 data_027e0024;
void func_01ffd504(s32);
void func_020017cc(s32);
void func_020311c0(s32, s32);
void func_020555b4(Ent *);
void func_020914e4(void *, s32, s32);
void func_02091604(void *, s32);
void func_020b3864(Ent *);
void func_020b8110(s32, s32);

void func_020319fc(void);
void func_02031a70(Ent *, s32);

void func_02031acc(void) {
    s16 speed;

    switch (data_027e000c->b93) {
        case 0:
            if (!(data_027e000c->bA & 8)) {
                func_020b3864(data_027e000c);
            }
            data_027e000c->bA |= 8;
            data_027e000c->hA6 = 0;
            data_027e000c->b93 = 1;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->hA8 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->b96 = 1;
            data_027e000c->b92 = 1;
            func_020914e4(data_027e000c->b54, 0, 0);
            if (data_027e000c->bEC == 0) {
                data_027e000c->u198 = 1000;
                if (data_027e000c->b196 == 0) {
                    data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                    data_027e000c->h4A                                  = -200;
                    func_020311c0(0, 1);
                }
            }
            if (data_027e000c->b192 != 0) {
                data_027e0024 = 4;
                func_02031a70(data_027e000c, 3);
                func_02031a70(data_027e000c, 4);
                func_02031a70(data_027e000c, 5);
                func_02031a70(data_027e000c, 6);
                func_020b8110(0x43, 0);
            }
        case 1:
            data_027e000c->h4A += 30;
            data_027e000c->w34 += data_027e000c->h4A;
            if (data_027e000c->hA8 < 8) {
                data_027e000c->h46 -= 0x80;
            } else {
                data_027e000c->h42 -= 150;
                data_027e000c->hA6 = 100 - (Random() & 0x14);
                speed              = data_027e000c->h4A;
                func_01ffd504(data_027e000c->h42);
                data_027e000c->h4A = speed;
            }
            data_027e000c->hA8++;
            if (data_027e000c->w34 > 0) {
                data_027e000c->w34 = 0;
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 2;
                data_027e000c->hA8 = 0;
                data_027e000c->hA6 = 0;
            }
            break;
        case 2:
            if (data_027e000c->hA8 > 5 || data_027e000c->b196 == 1) {
                data_027e000c->w34  = 0;
                data_027e000c->b93  = 3;
                data_027e000c->hA8  = 30;
                data_027e000c->h18E = 30;
                data_027e000c->b196 = 0;
                if (data_027e000c->bEC == 0) {
                    func_02091604(data_027e000c->b54, 24);
                    func_020555b4(data_027e000c);
                }
            } else {
                data_027e000c->h46 -= 205;
                data_027e000c->hA8++;
            }
            break;
        case 3:
            func_020914e4(data_027e000c->b54, 8, 8);
            if (data_027e000c->h18E-- == 0) {
                if (data_027e000c->bA & 4) {
                    data_027e000c->b93  = 4;
                    data_027e000c->u198 = 0;
                } else {
                    data_027e000c->b8 |= 2;
                    data_027e000c->b8 |= 8;
                    if (data_027e000c->bEC == 1) {
                        data_027e000c->b93  = 4;
                        data_027e000c->u198 = 0;
                    } else if (data_027e000c->bEC == 0) {
                        data_027e000c->b93 = 5;
                    }
                }
                data_027e000c->b8 &= 0x1F;
                data_027e000c->b96 = 0;
                if (data_027e000c->b192 != 0) {
                    data_027e000c->h18E = 20;
                }
            }
            break;
        case 4:
            data_027e000c->b8 &= 0x1F;
            func_020017cc(4000);
            data_027e000c->u188 =
                Abs(data_02143cc0.player.w30 - data_027e000c->w30) + Abs(data_02143cc0.player.w38 - data_027e000c->w38);
            if ((data_027e000c->u188 < 400 && data_02143cc0.player.hA6 != 0) || data_027e000c->b16B == 1) {
                data_027e000c->b96 = 1;
                data_027e000c->h94 = -4;
                data_027e000c->b8 |= 2;
                data_027e000c->b8 |= 8;
                data_027e000c->b90 = 3;
                data_027e000c->b91 = 0;
                data_027e000c->b92 = 0;
                if (!(data_027e000c->bA & 4)) {
                    data_027e000c->b93 = 0;
                } else {
                    func_020b8110(0x43, 0);
                    data_027e000c->b93 = 3;
                }
            }
            break;
        case 5:
            data_027e000c->b8 &= 0x1F;
            func_020017cc(4000);
            data_027e000c->u188 =
                Abs(data_02143cc0.player.w30 - data_027e000c->w30) + Abs(data_02143cc0.player.w38 - data_027e000c->w38);
            if (data_027e000c->bEC == 0) {
                data_027e000c->u198--;
                func_020319fc();
            }
            if ((data_027e000c->u188 < 400 && data_02143cc0.player.hA6 != 0) || data_027e000c->u198 == 0) {
                if (data_027e000c->u198 == 0) {
                    data_027e000c->b19A = 1;
                } else {
                    func_020b8110(0x43, 0);
                }
                data_027e000c->u198 = 0;
                data_027e000c->b96  = 1;
                data_027e000c->h94  = -4;
                data_027e000c->b90  = 3;
                data_027e000c->b91  = 0;
                data_027e000c->b92  = 0;
                data_027e000c->b93  = 0;
            }
            break;
    }
}
