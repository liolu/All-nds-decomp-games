/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x90];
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
    u8 unk_aa[0x2E];
    s16 hD8;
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
extern u16 data_0213ad98;
void func_020b8110(s32, s32);
void func_020559cc(Ent *, s32);
s32 func_02075738(s32, s32);

void func_02029864(Ent *self) {
    switch (self->b93) {
        case 0:
            self->bA2 = 0;
            self->bA3 = 0;
            self->bA0 = 0;
            self->b98 = 3;
            self->b93 = 1;
            self->hA8 = (Random() & 0x1F) * 2 + 0x28;
        case 1:
            if (self->hA8-- == 0 || data_02144bc0.hD8 < 0) {
                self->b93 = 2;
            }
            break;
        case 2:
            self->bA2 = 0;
            self->bA3 = 0;
            self->bA0 = 0;
            self->b98 = 3;
            self->b93 = 3;
            if (Random() & 1) {
                if (Random() & 2) {
                    func_020559cc(self, 2);
                    switch (data_0213ad98) {
                        case 0x1201:
                        case 0x1206:
                            if (Random() & 4) {
                                func_020b8110(0x5E, 0);
                            } else {
                                func_020b8110(0x5F, 0);
                            }
                            break;
                        case 0x1700:
                        case 0x1705:
                        default:
                            func_020b8110(0x59, 0);
                            break;
                    }
                } else {
                    func_020559cc(self, 0xC);
                }
            } else {
                func_020559cc(self, 0xB);
            }
        case 3:
            self->b93 += func_02075738(1, 0x400);
            break;
        case 4:
            self->b90 = 1;
            self->b91 = 0;
            self->b92 = 0;
            self->b93 = 0;
            break;
    }
}
