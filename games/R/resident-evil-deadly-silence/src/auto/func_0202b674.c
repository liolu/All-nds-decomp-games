/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211c56c[];

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x1];
    void *pC;
    u8 unk_10[0x8];
    s32 w18;
    u8 unk_1c[0x18];
    s32 w34;
    u8 unk_38[0xE];
    s16 h46;
    u8 unk_48[0xC];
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
    u8 unk_99[0x7];
    u8 bA0;
    u8 bA1;
    u8 unk_a2[0x3];
    u8 bA5;
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0x16];
    u8 bC0;
    u8 unk_c1[0xBB];
    s16 h17C;
    u8 unk_17e[0x8];
    s16 h186;
    u8 unk_188[0x4];
    s16 h18C;
    s16 h18E;
    u8 unk_190[0x4];
    u8 b194;
    u8 unk_195[0x5];
    s16 h19A;
} Ent;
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
    u8 unk_00[0x14];
    void (*update)(Ent *);
} Handler;
extern Handler data_0213aee4;
void func_020295d8(Ent *);
void func_020558c0(Ent *, s32);
void func_020559cc(Ent *, s32);
void func_02075738(s32, s32);
void func_02091624(s32 *, f32, f32);
void func_02106070(u16, void *, u32);

static inline void Fill16(void *dst, u16 v, u32 size) {
    volatile u16 value = v;
    func_02106070(value, dst, size);
}

void func_0202b674(Ent *self) {
    s32 a;
    s32 b;

    func_020558c0(self, 0xB);
    data_0213aee4.update = func_020295d8;
    self->b90            = 1;
    self->b91            = 0;
    self->b92            = 0;
    self->b93            = 0;
    Fill16(&self->h17C, 0, 0x20);
    self->b98 = 0;
    self->bA1 = 0xFF;
    func_020559cc(self, 2);
    func_02075738(1, 0x1000);
    self->w18 = 0;
    self->bA5 = 0;
    self->hA8 = 0;
    self->bA0 = 0;
    self->b96 = 0;
    self->bC0 |= 4;
    a         = Random() & 7;
    b         = (Random() & 7) + 5;
    self->h94 = (a + (b + (Random() & 7))) * 2;
    if (self->bA & 0x10) {
        self->h186 = 0xC8;
        self->hA6  = (Random() & 1) * 0x10 + 0x32;
        self->h46  = 0x100;
        self->b90  = 1;
        self->b91  = 1;
        self->b92  = 5;
        self->b93  = 0;
        func_020559cc(self, 0);
    }
    if (self->bA & 2) {
        self->b90 = 8;
        self->b91 = 0;
        self->b92 = 0;
        self->b93 = 0;
        func_020559cc(self, 0);
    }
    self->h18C = 0;
    self->h18E = 0x64;
    self->b194 = 0;
    self->h19A = 0;
    if (self->bA & 1) {
        self->h94  = 0;
        self->h19A = -0x190;
    }
    func_02091624(&self->w54, 1.0f, 1.0f);
    self->pC = data_0211c56c;
    self->w34 += 0x1C2;
}
