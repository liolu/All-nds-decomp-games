/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0xF];
    u16 u1A;
    u8 unk_1c[0x14];
    s32 w30;
    u8 unk_34[0x4];
    s32 w38;
    u8 unk_3c[0x8];
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0x15];
    u8 bBF;
    u8 unk_c0[0xB6];
    s16 h176;
    s16 h178;
} Ent;

typedef struct {
    u8 unk_00[0xF44];
    Ent player;
} Game;

typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    s8 c1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

typedef struct {
    u8 unk_00[0x1A];
    u16 u1A;
} Config;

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
extern Boss *data_02137338;
extern Config data_0213ad98;
extern u8 data_0211c604[];
extern u8 data_0213db04[];
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
extern s32 data_027e0018;
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
s32 func_02090b2c(void);
s32 func_0209109c(s32, s32, s32);
void func_0209fbf0(s32);
void func_020b3a24(void *, s32);

s32 func_020d9c80(s16, s32, s32, s32);

void func_0202c76c(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA3 = 0;
            data_027e000c->bA0 = 0;
            data_027e000c->b98 = 7;
            data_027e000c->bA1 = 7;
            data_027e000c->hA6 = -256;
            data_027e000c->h44 = func_02090b2c();
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
            func_020304c8(6, 0);
            if (data_027e000c->bA & 0x40) {
                func_0209fbf0(data_0211c604[1]);
                data_027e0054 = data_027e0090;
                func_02018204(9, 6, 0, &data_027e009c, &data_027e0054, 0);
                func_02018204(3, 8, 0, &data_027e009c, &data_027e0054, 0);
            }
        case 1:
            data_027e000c->b93 += func_0209109c(0, 0x200, 0);
        case 2:
            if (func_020d9c80(data_027e000c->hA6 / 2, 0, -50, 0) != 0) {
                data_027e000c->b93 = 3;
            }
            break;
        case 3:
            data_027e000c->b93 = 4;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0;
            data_027e000c->bA1 = 8;
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
        case 4:
            if (func_0209109c(0, 0x1000, 5) != 0) {
                data_027e000c->b93 = 5;
                data_027e000c->bA3 = 0;
                data_027e000c->b98 = 3;
                data_027e000c->bA1 = 6;
                data_027e000c->hA8 = (Random() & 0x20) + 45;
                data_027e000c->hA6 = 0;
                data_027e000c->b96 = 0;
                func_0203035c(data_027e000c, data_027e000c->bA1, 0);
            }
            break;
        case 5:
            data_027e000c->b8 &= 0x1F;
            data_027e000c->b8 |= 0x20;
            func_0209109c(0, 0x400, 5);
            data_027e0018 =
                Abs(data_02143cc0.player.w30 - data_027e000c->w30) + Abs(data_02143cc0.player.w38 - data_027e000c->w38);
            if (data_027e000c->hA8 == 3 && (Random() & 1)) {
                data_027e000c->b93 = 0;
                data_027e000c->b92 = 6;
            }
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 6;
            }
            break;
        case 6:
            data_027e000c->b93 = 7;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->bA1 = 15;
            data_027e000c->b96 = 1;
            if ((data_0213ad98.u1A & 1) && (data_027e000c->bA & 0xF) != 7) {
                data_02137338->b1C |= 1;
            }
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
        case 7:
            data_027e0018 = func_0209109c(0, 0x400, 5);
            data_027e000c->b93 += data_027e0018;
            if (data_027e000c->bA2 > 21) {
                data_027e000c->b96 = 0;
                data_027e000c->b8 |= 0x40;
            }
            break;
        case 8:
            if (data_027e000c->bA & 0x40) {
                func_020b3a24(data_0213db04, data_027e000c->bBF);
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 0;
            } else {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 0;
                data_027e000c->b92 = 2;
                data_027e000c->b93 = 0;
                if (data_02137338->b1C & 1) {
                    data_027e000c->b90 = 1;
                    data_027e000c->b91 = 1;
                    data_027e000c->b92 = 6;
                    data_027e000c->b93 = 0;
                    data_02137338->b1C &= ~1;
                }
            }
            data_02137338->h8   = 0;
            data_027e000c->hA6  = 0;
            data_027e000c->h176 = data_02143cc0.player.w30;
            data_027e000c->h178 = data_02143cc0.player.w38;
            data_027e000c->b96  = 0;
            data_027e000c->b8 |= 0x40;
            break;
    }
}
