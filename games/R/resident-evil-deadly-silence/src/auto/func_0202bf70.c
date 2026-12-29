/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x8];
    s16 h8;
    u8 unk_0a[0x3A];
    s16 h44;
    u8 unk_46[0x4C];
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 bA1;
    u8 unk_a2[0x1];
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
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
typedef struct {
    u8 unk_00[8];
    s16 h8;
} Door;
extern Door *data_02137338;
s32 func_020d9c80(s32, s32, s32, s32);

void func_0202bf70(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA3 = 0;
            data_027e000c->bA0 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->hA8 = 0x46;
            data_027e000c->bA1 = 0x11;
            data_027e000c->h44 = func_02090b2c();
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
            func_020304c8(7, 0);
        case 1:
            data_027e000c->b93 += func_0209109c(0, 0x400, 0);
        case 2:
            if (func_020d9c80((s16) (data_027e000c->hA6 / 2), 0, -0x32, 0) != 0) {
                data_027e000c->b93 = 3;
                data_027e000c->hA6 = 0;
                data_02137338->h8  = 0;
            }
            break;
        case 3:
            data_027e000c->b93 = 4;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->bA1 = 0x12;
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
            func_020304c8(4, 0);
        case 4:
            if (func_0209109c(0, 0x400, 5) != 0) {
                data_027e000c->b92 = 0;
                data_027e000c->b93 = 2;
            }
            break;
    }
}
