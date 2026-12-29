/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_0211ca0c[];

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x1];
    s16 *pC;
    u8 unk_10[0x8];
    s32 w18;
    u8 unk_1c[0x14];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x6];
    s16 h42;
    s16 h44;
    s16 h46;
    u8 unk_48[0xC];
    u8 b54[44];
    u8 unk_80[0x10];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x9];
    u8 bA0;
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x1];
    u8 bA5;
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0x4];
    u16 uAE;
    u8 unk_b0[0xB9];
    u8 b169;
    u8 unk_16a[0x8];
    u16 u172;
    u8 unk_174[0xE];
    s16 h182;
    s16 h184;
    u8 unk_186[0x2];
    s16 h188;
    s16 h18A;
    u8 unk_18c[0x2];
    s16 h18E;
} Ent;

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
extern s32 data_027e0024;
void func_020558c0(Ent *, s32);
void func_020559cc(Ent *, s32);
s32 func_02075738(s32, s32);
void func_02091624(void *, f32, f32);
s32 func_020936b4(Ent *);
void func_02094d6c(Ent *);

typedef struct {
    u8 unk_00[0x24];
    void (*update)(Ent *);
} Handler;

extern Handler data_0213aee4;
extern u8 data_0213ad48[];
void func_0203a0b4(Ent *);

void func_0203ded8(void) {
    s32 a;
    s32 b;

    data_027e000c->b90 = 1;
    data_027e000c->b91 = 0;
    data_027e000c->b92 = 0;
    data_027e000c->b93 = 0;
    func_020558c0(data_027e000c, 15);
    data_0213aee4.update = func_0203a0b4;
    data_027e000c->w18   = 0;
    data_027e000c->bA5   = 0;
    data_027e000c->hA8   = 0;
    data_027e000c->bA0   = 0;
    data_027e000c->b96   = 0;
    data_027e000c->bA1   = 0xFF;
    if (data_027e000c->bA == 3) {
        data_027e000c->h18E = 1;
        data_027e000c->bA   = Random() & 1;
    }
    if (data_027e000c->bA < 2) {
        data_027e000c->h42 = 0;
        data_027e000c->h46 = 0;
        data_027e000c->w34 = 0;
    }
    if (data_027e000c->bA == 2) {
        data_027e000c->h42 = 0;
        data_027e000c->w34 = -6120;
        data_027e000c->bA  = 2;
    }
    if (data_027e000c->bA == 5) {
        data_027e000c->w30 = 5278;
        data_027e000c->w34 = 0;
        data_027e000c->w38 = 8557;
        data_027e000c->h44 = 0xA78;
        data_027e000c->hA6 = 170;
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 12;
        data_027e000c->b93 = 0;
    }
    data_027e0024 = 0x808080;
    func_02091624(data_027e000c->b54, 2.2f, 1.6f);
    if (data_0213ad48[4] == 0) {
        Random();
        a                  = Random() & 7;
        b                  = (Random() & 7) + 40;
        data_027e000c->h94 = (a + (b + (Random() & 7))) * 2;
    } else {
        data_027e000c->h94 = ((data_027e000c->u172 & 7) * 3 + 40) * 2;
        if (func_020936b4(data_027e000c) == 1) {
            data_027e000c->h94 *= 2;
        }
    }
    data_027e000c->bA2 = 0;
    data_027e000c->bA3 = 0;
    func_020559cc(data_027e000c, data_027e000c->bA);
    func_02075738(0, 0x40);
    data_027e000c->pC  = data_0211ca0c;
    data_027e000c->uAE = 0x1000;
    data_027e000c->b8 &= 0x1F;
    data_027e000c->h182 = 0;
    data_027e000c->h184 = 0;
    data_027e000c->h188 = 0;
    data_027e000c->h18A = 0;
    data_027e000c->b169 = 0;
    func_02094d6c(data_027e000c);
}
