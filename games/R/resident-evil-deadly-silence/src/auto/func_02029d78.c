/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x44];
    s16 h44;
    u8 unk_46[0x4A];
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
    u8 unk_aa[0xCC];
    s16 h176;
    s16 h178;
    u8 unk_17a[0x2];
    s16 h17C;
    u8 unk_17e[0xDF6];
    s32 wF74;
    u8 unk_f78[0x4];
    s32 wF7C;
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
    u8 unk_00[0xF44];
    void *pF44;
    u8 unk_f48[0x2C];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
    u8 unk_fdb[0xB];
    u8 bFE6;
} Game;
extern Game data_02143cc0;
extern u8 data_02144c34[];
extern s32 data_027e0024;
s32 func_01ffd2c4(void *, s32);
s32 func_02075738(s32, s32);

void func_02029d78(Ent *self) {
    switch (self->b93) {
        case 0:
            self->bA2 = 0;
            self->bA3 = 0;
            self->bA0 = 0;
            self->b98 = 3;
            self->b93 = 1;
            self->hA8 = (Random() & 0x1F) * 2 + 0x50;
        case 1:
            data_027e0024 = func_01ffd2c4(data_02144c34, self->h17C);
            if (self->hA8-- == 0 || data_027e0024 == 0) {
                self->b93 = 2;
            }
            func_02075738(1, 0x400);
            self->h44 += data_027e0024;
            break;
        case 2:
            self->b90  = 1;
            self->b91  = 0;
            self->b92  = 0;
            self->b93  = 0;
            self->h176 = data_02143cc0.wF74;
            self->h178 = data_02143cc0.wF7C;
            break;
    }
}
