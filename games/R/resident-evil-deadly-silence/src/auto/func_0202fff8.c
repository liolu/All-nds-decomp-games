/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void *data_0211c5f8[];

typedef struct Ent {
    u8 unk_00[0x6];
    s16 h6;
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x1];
    void *pC;
    u8 unk_10[0x8];
    s32 w18;
    u8 unk_1c[0x38];
    s32 w54;
    u8 unk_58[0x38];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 unk_a2[0x1];
    u8 bA3;
    u8 unk_a4[0x1];
    u8 bA5;
    u8 unk_a6[0x2];
    s16 hA8;
    u8 unk_aa[0x17];
    u8 bC1;
    u8 unk_c2[0xA7];
    u8 b169;
    u8 unk_16a[0x8];
    u16 u172;
} Ent;
extern Ent *data_027e000c;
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
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
extern u8 data_0211c604[];
typedef struct {
    u8 unk_00[4];
    u8 active;
} Demo;
extern Demo data_0213ad48;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
typedef struct {
    u8 v[16];
} Table;
typedef struct {
    u8 unk_00[0x18];
    void (*update)(Ent *);
} Handler;
typedef struct {
    u8 unk_00[6];
    s16 h6;
    s16 h8;
} Motion;
extern Table data_0212c9d4;
extern Handler data_0213ae98;
extern u8 data_0213ad98[];
extern Motion data_02144cc0;
void func_0202bb88(Ent *);
void func_020558c0(Ent *, s32);
void func_0203035c(Ent *, s32, s32);
s32 func_0209109c(s32, s32, s32);
void func_02091624(s32 *, f32, f32);
void func_020915f0(s32 *, s32, s32);
s32 func_020936b4(Ent *);
Ent *func_02053e90(s32);
void func_02094d6c(Ent *);

void func_0202fff8(void) {
    Table table = data_0212c9d4;

    func_020558c0(data_027e000c, 0x17);
    data_0213ae98.update = func_0202bb88;
    data_027e000c->b90   = 1;
    data_027e000c->b91   = 0;
    data_027e000c->b92   = 0;
    data_027e000c->b93   = 0;
    data_027e000c->w18   = 0;
    data_027e000c->bA5   = 0;
    data_027e000c->hA8   = 0;
    data_027e000c->b96   = 0;
    data_027e000c->bA1   = 0x15;
    data_027e000c->bA3   = 0;
    data_027e000c->b98   = 0;
    func_0203035c(data_027e000c, data_027e000c->bA1, 0);
    func_0209109c(0, 0x200, 0);
    func_02091624(&data_027e000c->w54, 3.5f, 2.75f);
    func_020915f0(&data_027e000c->w54, 0x60, 0);
    if (data_0213ad48.active == 0) {
        data_027e000c->h94 = table.v[Random() & 0xF];
    } else {
        data_027e000c->h94 = table.v[data_027e000c->u172 & 0xF];
        if (func_020936b4(data_027e000c) == 1) {
            data_027e000c->h94 <<= 1;
        }
    }
    data_027e000c->pC = data_0211c5f8[0];
    if (data_027e000c->bA & 0x20) {
        data_027e000c->pC = data_0211c5f8[2];
    }
    if (data_0213ad98[0] > 4) {
        data_027e000c->pC = data_0211c5f8[2];
    }
    if ((data_027e000c->bA & 0xF) < 2) {
        data_02137338->w0 = func_02053e90(0);
        if (data_027e000c == data_02137338->w0) {
            data_02137338->w0 = func_02053e90(1);
        }
        if (!(data_02137338->w0->b8 & 1)) {
            data_027e000c->bA = 2;
        }
    }
    if (!(data_027e000c->bA & 0xF)) {
        data_027e000c->bA |= 2;
    }
    data_02137338->h6  = 0;
    data_02137338->h8  = 0;
    data_02137338->uE  = 0;
    data_02137338->b14 = 0;
    data_02137338->b1A = 0;
    data_02137338->b1B = 0;
    data_02137338->b18 = 0;
    data_027e000c->bC1 = data_0211c604[2];
    data_02144cc0.h6   = 0;
    data_02144cc0.h8   = 0;
    data_02137338->c15 = 0;
    data_02137338->b16 = 0;
    data_02137338->b1E = 0;
    if (data_027e000c->bA & 8) {
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 0xB;
    }
    data_027e000c->b169 = 0;
    func_02094d6c(data_027e000c);
}
