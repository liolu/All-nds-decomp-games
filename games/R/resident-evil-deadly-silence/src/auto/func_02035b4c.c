/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211c7e8[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s8 c0;
    s8 c1;
    s16 h2;
    s16 h4;
    s16 h6;
    s8 c8;
    s8 c9;
    u8 unk_0a[6];
    u32 v10;
    s16 h14;
    s8 c16;
    s8 c17;
    u8 unk_18[4];
    s16 h1C;
    s16 h1E;
} Work;

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x35];
    s16 h40;
    u8 unk_42[0x2];
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x3];
    struct Ent *p9C;
    u8 padA0[0x1];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 padA4[0x4];
    s16 hA8;
    u8 padAA[0xD2];
    u8 b17C[32];
} Ent;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Rng data_027e0064;

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

extern Ent *data_027e000c;
extern Vec4 data_027e00b0;
extern s32 data_02144c34;
void func_01ffd214(void *, s32);
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
void func_0209fbf0(s32);
void func_020b8210(s32, s32, void *, s32);

void func_02035b4c(void) {
    Ent *owner;

    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x3F;
            data_027e000c->bA1 = data_0211c7e8[Random() & 7];
            func_0205590c(data_027e000c, 0);
            ((Work *) data_027e000c->b17C)->h6 = 0x60 - (Random() & 1) * 0xC0;
            ((Work *) data_027e000c->b17C)->c9 = 8;
            if (!(data_027e000c->bA & 1)) {
                data_027e000c->hA8 = 6;
            } else {
                data_027e000c->hA8 = (Random() & 7) + 1;
            }
            if (Random() & 1) {
                data_027e000c->b93 = 3;
                data_027e000c->bA2 = 0;
                data_027e000c->b98 = 7;
                data_027e000c->bA1 = 0;
                func_0205590c(data_027e000c, 2);
                func_0209fbf0(15);
                func_020b8210(5, 0x85, &data_027e00b0, 0);
                break;
            }
        case 1:
            if ((u16) (((Work *) data_027e000c->b17C)->h6 + 0x60) > 0xC0) {
                ((Work *) data_027e000c->b17C)->c9 *= -1;
            }
            ((Work *) data_027e000c->b17C)->h6 -= ((Work *) data_027e000c->b17C)->c9;
            if (((Work *) data_027e000c->b17C)->h6 == 0) {
                data_027e000c->bA2 = 0;
                data_027e000c->bA3 = 0;
                data_027e000c->b98 = 0x3F;
                data_027e000c->bA1 = data_0211c7e8[Random() & 7];
                func_0205590c(data_027e000c, 1);
                data_027e000c->hA8--;
                if (data_027e000c->hA8 == 0) {
                    data_027e000c->b93 = 2;
                }
            }
            data_027e000c->h44 -= ((Work *) data_027e000c->b17C)->h6;
            func_020755b4(1, 0x40);
            break;
        case 2:
            data_027e000c->b96 = 0;
            data_027e000c->bA1 = 2;
            data_027e000c->bA2 = 0;
            func_0205590c(data_027e000c, 0);
            if (!(data_027e000c->bA & 1)) {
                owner      = data_027e000c->p9C;
                owner->b96 = 0;
                owner->bA  = 0;
                if (owner->h40 > 1) {
                    data_027e000c->b96 = 1;
                }
            }
            if (data_027e000c->bA & 0x40) {
                data_027e000c->b90 = 8;
                data_027e000c->b91 = 0;
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 0;
            } else {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 0;
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 0;
            }
            break;
        case 3:
            func_020755b4(1, 0x200);
            func_01ffd214(&data_02144c34, 0x40);
            if (data_027e000c->b98 == 0) {
                data_027e000c->b93 = 1;
            }
            break;
    }
}
