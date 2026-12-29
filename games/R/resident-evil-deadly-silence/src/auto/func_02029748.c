/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x85];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 unk_a1[0x1];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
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
void func_020b8110(s32, s32);
void func_02029340(Ent *, s32);

void func_02029748(Ent *self) {
    s32 time;

    switch (self->b93) {
        case 0:
            self->bA2 = 0;
            self->bA3 = 0;
            self->bA0 = 0;
            self->b98 = 3;
            self->b93 = 1;
            time      = (Random() & 1) * 3;
            self->hA8 = time + (Random() & 1) * 8;
            self->b91 = 1;
            self->bA |= 0x10;
        case 1:
            if (self->hA8-- == 0) {
                self->b93 = 2;
            }
            break;
        case 2:
            self->b90 = 1;
            self->b91 = 1;
            self->b92 = 1;
            self->b93 = 0;
            func_020b8110(0x5C, 0);
            func_02029340(self, 2);
            break;
    }
}
