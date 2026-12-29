/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0014;

typedef struct Ent {
    u8 unk_00[0x90];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x44];
    s16 hD8;
    u8 unk_da[0xA2];
    s16 h17C;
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
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x4E];
    s16 hD8;
} Player;
extern Player data_02144bc0;
void func_020559cc(Ent *, s32);
void func_02029d78(Ent *);

void func_0202ab1c(Ent *self) {
    s32 range;

    func_020559cc(self, 3);
    range      = (Random() & 1) * 0x20 + 0x80;
    self->h17C = range - (Random() & 1) * 0x40;
    func_02029d78(self);
    if (self->b91 == 0) {
        self->b90 = 1;
        self->b91 = 1;
        self->b92 = 3;
        self->b93 = 0;
        if (data_027e0014 == 0) {
            self->b90 = 1;
            self->b91 = 1;
            self->b92 = 4;
            self->b93 = 0;
        }
        if (data_02144bc0.hD8 < 0) {
            self->b92 = 0;
            self->b93 = 0;
        }
    }
}
