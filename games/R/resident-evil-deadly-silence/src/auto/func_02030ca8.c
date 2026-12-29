/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x30];
    s32 w30;
    u8 unk_34[0x4];
    s32 w38;
    u8 unk_3c[0x56];
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    u8 unk_a8[0x2];
    u16 uAA;
    u16 uAC;
    u8 unk_ae[0x11];
    u8 bBF;
    u8 bC0;
    u8 unk_c1[0x2B];
    u16 uEC;
} Ent;
extern Ent *data_027e000c;
s32 func_0209109c(s32, s32, s32);
s32 func_02090b2c();
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
void func_020914e4(s32 *, s32, s32);
void func_020555b4(Ent *);
void func_020b3864(Ent *);
void func_020b3a24(void *, s32);
extern u8 data_0213db04[];
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
extern Vec3 data_027e0054;
u32 Sqrt(s32);
void func_01ffd214(Vec3 *, s32);
void func_01ffd504(s32);

void func_02030ca8(void) {
    s32 dx;
    s32 dz;

    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x1F;
            data_027e000c->bA1 = 2;
            data_027e000c->hA6 = 0xC8;
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
        case 1:
            data_027e0054.x = data_027e000c->uAA;
            data_027e0054.z = data_027e000c->uAC;
            data_027e0054.y = 0;
            if (data_027e000c->uEC & 1) {
                func_0209109c(3, 0x80, 0);
            } else {
                func_0209109c(1, 0x80, 0);
            }
            if (data_027e000c->bA2 == 1) {
                func_020304c8(1, 0);
            }
            if (data_027e000c->bA2 == 0xF) {
                func_020304c8(1, 0);
            }
            func_01ffd214(&data_027e0054, 0x60);
            func_01ffd504(0);
            dz = data_027e000c->w38 - data_027e000c->uAC;
            dx = data_027e000c->w30 - data_027e000c->uAA;
            if (Sqrt(dx * dx + dz * dz) < 0x96) {
                data_027e000c->b93++;
            }
            break;
        case 2:
            func_020b3a24(data_0213db04, data_027e000c->bBF);
            if (data_027e000c->bC0 & 0x80) {
                data_027e000c->b93 = 1;
            } else {
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 0;
            }
            break;
    }
}
