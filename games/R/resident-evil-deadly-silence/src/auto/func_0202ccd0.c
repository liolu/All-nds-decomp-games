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
    u8 unk_3c[0x54];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 unk_a2[0x1];
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    u8 unk_a8[0x17];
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

extern Ent *data_027e000c;
extern Game data_02143cc0;
extern Boss *data_02137338;
extern Config data_0213ad98;
extern u8 data_0211c604[];
extern u8 data_0213db04[];
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
extern s32 data_02144c34;
extern s32 data_027e0018;
s32 func_01ffd2c4(void *, s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
s32 func_0209109c(s32, s32, s32);
void func_0209fbf0(s32);
void func_020b3a24(void *, s32);

void func_0202ccd0(void) {
    data_027e000c->bA1 = data_027e000c->b92 == 0 ? 3 : 4;
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->hA6 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 7;
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
            func_020304c8(6, 0);
            if (data_027e000c->bA & 0x40) {
                func_0209fbf0(data_0211c604[1]);
                data_027e0054 = data_027e0090;
                func_02018204(9, 6, 0, &data_027e009c, &data_027e0054, 0);
                func_02018204(3, 8, 0, &data_027e009c, &data_027e0054, 0);
            }
        case 1:
            data_027e000c->b93 += func_0209109c(0, 0x200, 5);
            break;
        case 2:
            data_027e0018 = func_01ffd2c4(&data_02144c34, 0x20) >> 5;
            if (!(Random() & 1)) {
                data_027e0018 = func_01ffd2c4(&data_02144c34, 0x80) >> 7;
                data_027e000c->b92 += (data_027e0018 == 0) * 5;
                data_027e000c->b91 = data_027e0018 == 0;
            }
            if (data_027e000c->bA & 2) {
                data_027e0018      = Random() & 1;
                data_027e000c->b91 = data_027e0018;
                data_027e000c->b92 = data_027e0018 * 4 + 2;
                data_027e000c->b8 &= 0x1F;
            }
            data_027e000c->h176 = data_02143cc0.player.w30;
            data_027e000c->h178 = data_02143cc0.player.w38;
            data_027e000c->b96  = 0;
            if (data_027e000c->bA & 0x40) {
                func_020b3a24(data_0213db04, data_027e000c->bBF);
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 0;
            } else {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 0;
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 0;
            }
            if (data_02137338->c15 != 0 && data_02137338->b16 != 0 && (data_0213ad98.u1A & 8)) {
                data_02137338->c15 = 0;
                data_02137338->b16 = 0;
                data_027e000c->b8 &= 0x1F;
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 1;
                data_027e000c->b92 = 10;
                data_027e000c->b93 = 0;
            }
            break;
    }
}
