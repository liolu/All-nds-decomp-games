/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x13];
    s16 h1E;
    u8 unk_20[0x20];
    s16 h40;
    u8 unk_42[0x4E];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x3];
    void *p9C;
    u8 unk_a0[0x1];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0xD2];
    s16 h17C;
    u8 unk_17e[0x9];
    u8 b187;
} Ent;
extern Ent *data_027e000c;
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
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;
extern u8 data_027e009c[];
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);
void func_020182bc(Ent *, s32, s32, s32, void *, Vec4 *, s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
typedef struct {
    u8 unk_00[6];
    s16 h6;
    u8 unk_08[0x16];
    s16 h1E;
} Ext;
extern u32 data_027e0024;

void func_0203582c(void) {
    Ent *child;

    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->hA8 = 3;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x3F;
            data_027e000c->bA1 = 0xD;
            func_0205590c(data_027e000c, 0xC);
        case 1:
            if (data_027e000c->b96 & 7) {
                ((Ext *) &data_027e000c->h17C)->h1E -= 8;
            }
            if ((data_027e000c->bA & 0x40) && !(data_027e000c->bA2 & 3)) {
                data_027e0054 = data_027e0090;
                data_027e0024 = Random() % 7;
                func_0209fbf0(data_027e0024);
                func_02018204(0xE, 3, 0, data_027e009c, &data_027e0054, 0);
                func_02018204(9, 0, 0, data_027e009c, &data_027e0054, 0);
                data_027e000c->b187 = 10;
            }
            if (func_020755b4(1, 0x40) != 0) {
                data_027e000c->b93 = 2;
            }
            break;
        case 2:
            if (data_027e000c->b96 & 7) {
                ((Ext *) &data_027e000c->h17C)->h1E += 8;
            }
            if ((data_027e000c->bA & 0x40) && !(data_027e000c->bA2 & 3)) {
                data_027e0054 = data_027e0090;
                data_027e0024 = Random() % 7;
                func_0209fbf0(data_027e0024);
                func_02018204(0xE, 3, 0, data_027e009c, &data_027e0054, 0);
                func_02018204(9, 0, 0, data_027e009c, &data_027e0054, 0);
            }
            if (func_020755b4(1, 0x40) != 0) {
                data_027e000c->b93 = 3;
            }
            break;
        case 3:
            data_027e000c->b90 = 1;
            data_027e000c->b91 = 0;
            data_027e000c->b92 = 0;
            data_027e000c->b93 = 0;
            data_027e000c->b96 = 0;
            if (!(data_027e000c->bA & 1)) {
                child      = data_027e000c->p9C;
                child->b96 = 0;
                child->bA  = 0;
                if (child->h40 > 1) {
                    data_027e000c->b96 = 1;
                }
            }
            if (data_027e000c->bA & 0x40) {
                data_027e000c->b90 = 8;
            }
            break;
    }
}
