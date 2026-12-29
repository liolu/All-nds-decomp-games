/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void *data_0211c790;

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 bB;
    void *pC;
    u8 unk_10[0x8];
    s32 w18;
    u8 unk_1c[0x18];
    s32 w34;
    u8 unk_38[0xA];
    s16 h42;
    u8 unk_44[0x2];
    s16 h46;
    u8 unk_48[0x8];
    s16 h50;
    u8 unk_52[0x2];
    s32 w54;
    u8 unk_58[0x38];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x9];
    u8 bA0;
    u8 bA1;
    u8 unk_a2[0x6];
    s16 hA8;
    u8 unk_aa[0x4];
    s16 hAE;
    u8 unk_b0[0x3C];
    u8 bEC;
    u8 unk_ed[0x8F];
    s16 h17C;
    u8 unk_17e[0x2];
    s16 h180;
    u8 unk_182[0xC];
    s16 h18E;
    u8 unk_190[0x2];
    u8 b192;
    u8 unk_193[0x5];
    s16 h198;
} Ent;
extern Ent *data_027e000c;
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
    u8 unk_00[0x1C];
    void (*update)(Ent *);
} Handler;
extern Handler data_0213af30;
extern s32 data_027e0024;
void func_02031514(Ent *);
void func_020559cc(Ent *, s32);
void func_02091514(s32 *, s32, s32);
void func_02075e88(s32 *, s32);

void func_02031214(void) {
    s32 a;
    s32 b;

    data_027e000c->b90 = 1;
    data_027e000c->b91 = 1;
    data_027e000c->b92 = 0;
    data_027e000c->b93 = 0;
    data_027e000c->w18 = 0;
    data_027e000c->hA8 = 0;
    data_027e000c->bA0 = 0;
    data_027e000c->b96 = 0;
    data_027e000c->b8  = 1;
    data_027e000c->bA1 = 0xFF;
    func_020559cc(data_027e000c, 0);
    data_027e000c->bEC  = 0;
    data_027e000c->h180 = 0;
    data_027e000c->h17C = 0;
    data_027e000c->h18E = 0x5A;
    data_027e000c->pC   = data_0211c790;
    data_027e000c->hAE  = 0;
    data_027e000c->h50  = 0x7FFF;
    data_027e000c->h42  = 0;
    data_027e000c->h46  = 0;
    if (data_027e000c->w34 == 0) {
        data_027e000c->w34 = -0xFA0;
    }
    data_027e000c->b192 = 0;
    if (data_027e000c->bA & 2) {
        data_027e000c->hAE = 0x2000;
        data_027e000c->bA &= ~2;
        data_027e000c->b192 = 1;
    }
    if (data_027e000c->bA == 0x10) {
        data_027e000c->hA8 = 0x320 - (Random() & 9) * 0x1E;
    }
    data_027e0024 = 0x606060;
    func_02091514(&data_027e000c->w54, (data_027e000c->b192 + 1) * 0x64, (data_027e000c->b192 + 1) * 0x64);
    func_02075e88(&data_027e000c->w54, 0);
    Random();
    a                    = Random() & 7;
    b                    = (Random() & 7) + 10;
    data_027e000c->h94   = (data_027e000c->b192 * 10 + (a + (b + (Random() & 7)))) * 2;
    data_0213af30.update = func_02031514;
    data_027e000c->bB    = 1;
    data_027e000c->h198  = 0;
}
