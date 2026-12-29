/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x34];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0xE];
    u8 bA2;
    u8 unk_a3[0x5];
    s16 hA8;
    u8 unk_aa[0xD8];
    s16 h182;
    u8 unk_184[0x2];
    s16 h186;
    u16 u188;
    u8 unk_18a[0x10];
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
extern u8 data_02144c34[];
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
void func_020b8110(s32, s32);
void func_02029f30(Ent *);

void func_0202a658(Ent *self) {
    func_020559cc(self, 5);
    self->h44 += func_01ffd2c4(data_02144c34, 0x10) * 2;
    if (self->u188 < 0x7D0 && self->bA2 % 9 == 0) {
        func_020b8110(0x5D, 0);
    }
    func_02029f30(self);
    func_01ffd504(0);
    self->h186++;
    if (self->h186 > 0xC8) {
        self->h186 = 0xC8;
    }
    self->w34 -= self->h186;
    self->h182 = self->h19A - ((Random() & 1) * 0x3E8 + 0xFD2);
    if (self->w34 < self->h182) {
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 8;
        self->b93 = 0;
        self->hA8 = Random() & 0x3F;
    }
    if (self->u188 < 0x640 && func_01ffd2c4(data_02144c34, 0x100) == 0 && (u32) (-0x802 - self->w34) < 0x12C) {
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 9;
        self->b93 = 0;
    }
}
