/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0004;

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
    u8 unk_3c[0x55];
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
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
extern s32 data_02144c34;
extern s32 data_027e0018;
s32 func_01ffd2c4(void *, s32);
s32 func_020ad804(void);
s32 func_020d9818(Ent *);

typedef struct {
    u8 a[2][16];
} Table;

extern const Table data_0212c9e4;
s32 func_0203043c(void);
s32 func_020d9764(void *);
void func_0202f19c(s32);

void func_0202ec78(void) {
    Table table = data_0212c9e4;
    u16 life;

    data_027e0018 = Abs(data_02143cc0.player.w30 - data_027e000c->w30) + Abs(data_02143cc0.player.w38 - data_027e000c->w38);
    data_027e0004 = data_027e000c->b92;
    life          = data_02143cc0.player.h94;
    data_02137338->b14 = 0;
    if (life < func_0203043c() && data_02143cc0.player.h94 > 0) {
        data_02137338->b1A = 0;
        if (data_027e000c->h94 < 0x4F) {
            data_02137338->b14 = table.a[0][Random() & 0xF];
        }
        if (data_027e000c->h94 < 0x28) {
            data_02137338->b14 = table.a[1][Random() & 0xF];
        }
        if (data_02143cc0.player.h94 > 15 && (data_027e0018 < 5500 || func_020ad804() == 0)) {
            data_02137338->b14 = 0;
        }
    }
    if (data_02137338->c1B != 0) {
        data_02137338->b14 = 0;
    }
    if (data_02143cc0.player.b96 & 0x40) {
        data_02137338->b14 = 0;
    }
    if (func_01ffd2c4(&data_02144c34, 0x2C8) == 0 && data_027e0018 < 6400 && data_02137338->b14 != 0) {
        func_0202f19c(Random() & 1);
        return;
    }
    if (data_02137338->h6 != 0 && data_027e0018 < 6000) {
        if (data_027e0004 != 2) {
            data_027e000c->b93 = 0;
            data_027e000c->b98 = 7;
        }
        data_027e000c->b92 = 2;
        data_027e000c->b91 = 0;
    }
    if ((data_02143cc0.player.b96 & 0x80) && data_027e0018 < 3000) {
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 9;
        data_027e000c->b93 = 0;
    }
    if (func_020ad804() != 0) {
        if (func_020d9764(&data_02144c34) == 0 && data_027e0018 < 3000 && func_01ffd2c4(&data_02144c34, 0x80) == 0) {
            data_027e000c->b91 = 1;
            data_027e000c->b92 = 4;
            data_027e000c->b93 = 0;
        } else if (data_02137338->h6 != 0 && (data_027e000c->bA & 0xF) != 7 && data_027e0018 > 6400 &&
                   func_01ffd2c4(&data_02144c34, 0x20) == 0 &&
                   (data_02143cc0.player.b92 == 0x12 || (data_02143cc0.player.b92 == 0x13 && (data_0213ad98.u1A & 1))) &&
                   func_020d9818(&data_02143cc0.player) == 0) {
            data_027e000c->b91 = 1;
            data_027e000c->b92 = 6;
            data_027e000c->b93 = 0;
            data_027e000c->b8 &= 0x1F;
        }
    }
}
