/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x34];
    s32 w34;
    u8 unk_38[0xE];
    s16 h46;
    u8 unk_48[0x48];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0xE];
    u8 bA2;
    u8 unk_a3[0x3];
    s16 hA6;
    u8 unk_a8[0xDE];
    s16 h186;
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
void func_020559cc(Ent *, s32);
void func_02029ebc(Ent *);
void func_01ffd504(s32);

void func_0202ad40(Ent *self) {
    func_020559cc(self, 1);
    self->hA6 = (Random() & 1) * 0x10 + 0x32;
    func_02029ebc(self);
    func_01ffd504(0);
    self->w34 -= 0x1E;
    if (self->bA2 > 8) {
        self->h186 = self->bA2 + 0x34;
        self->w34 += self->h186;
    }
    self->h46 += 0x15;
    if (self->b91 == 0 || self->w34 > -0x41A) {
        self->h46 = 0x100;
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 5;
        self->b93 = 0;
        if (self->w34 > -0x15E) {
            self->b90 = 1;
            self->b91 = 1;
            self->b92 = 7;
            self->b93 = 0;
        }
    }
}
