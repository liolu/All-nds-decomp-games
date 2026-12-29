/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x30];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x56];
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x9];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    u8 unk_a8[0x2];
    u16 uAA;
    u16 uAC;
} Ent;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
extern Rand data_027e0064;
extern Vec3 data_027e0054;
void func_020559cc(Ent *, s32);
void func_020b8110(s32, s32);
void func_02075738(s32, s32);
void func_01ffd214(Vec3 *, s32);
void func_01ffd504(s32);
u32 Sqrt(s32);

static inline u32 Random(Rand *r) {
    r->x = r->mul * r->x + r->add;
    return (u32) (r->x >> 32);
}

void func_020293cc(Ent *self) {
    u32 r;
    s32 dx;
    s32 dz;

    switch (self->b93) {
        case 0:
            func_020559cc(self, 5);
            self->hA6 = 0xC8;
            self->bA2 = 0;
            self->bA3 = 0;
            self->b98 = 7;
            self->b93++;
            func_020b8110(0x5C, 0);
        case 1:
            r = Random(&data_027e0064);
            if ((r & 1) && (r & 2) && self->bA2 % 9 == 0) {
                func_020b8110(0x5D, 0);
            }
            data_027e0054.x = self->uAA;
            data_027e0054.z = self->uAC;
            data_027e0054.y = 0;
            func_01ffd214(&data_027e0054, 0x40);
            func_02075738(1, 0x200);
            self->hA6++;
            if (self->hA6 > 0x190) {
                self->hA6 = 0xC8;
            }
            func_01ffd504(0);
            if (self->w34 > -0x41A) {
                self->w34 -= 0x1F4;
            }
            dz = self->w38 - self->uAC;
            dx = self->w30 - self->uAA;
            if (Sqrt(dx * dx + dz * dz) < 0x96) {
                self->b93++;
            }
            break;
        case 2:
            self->b92 = 0;
            self->b93 = 0;
            break;
    }
}
