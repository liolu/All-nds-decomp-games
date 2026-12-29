/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x39];
    s16 h44;
    u8 unk_46[0xE];
    s32 w54;
    u8 unk_58[0x3B];
    u8 b93;
    s16 h94;
    u8 unk_96[0x2];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 unk_a2[0x1];
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0x15];
    u8 bBF;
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
    s32 w;
} Vec4;
extern u8 data_027e009c[];
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);
void func_020182bc(Ent *, s32, s32, s32, void *, Vec4 *, s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
extern u8 data_0211c604[];
void func_01ffd504(s32);

void func_0202c120(void) {
    switch (data_027e000c->b93) {
        case 0:
            if (data_027e000c->h94 >= 0) {
                data_027e000c->h94 = -1;
            }
            data_027e000c->b93 = 1;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->hA8 = 0x46;
            data_027e000c->h44 = func_02090b2c();
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
            func_020304c8(7, 0);
            if (data_027e000c->bA & 0x40) {
                func_0209fbf0(data_0211c604[1]);
                data_027e0054 = data_027e0090;
                func_02018204(9, 6, 0, data_027e009c, &data_027e0054, 0);
                func_02018204(3, 8, 0, data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 0, 0, 0, data_027e009c, &data_027e0054, 0);
            }
        case 1:
            data_027e000c->b93 += func_0209109c(0, 0x400, 5);
            func_01ffd504(0x800);
            break;
        case 2:
            func_020555b4(data_027e000c);
            func_020914e4(&data_027e000c->w54, -0x64, -0x64);
            func_020b3864(data_027e000c);
            data_027e000c->b93 = 3;
            data_027e000c->b8 |= 0xA;
            data_027e000c->hA6 = 0;
            break;
        case 3:
            func_020914e4(&data_027e000c->w54, 0xC, 0xC);
            data_027e000c->hA8--;
            if (data_027e000c->hA8 == 0) {
                data_027e000c->b93 = 4;
            }
            break;
        case 4:
            if (data_027e000c->bA & 0x40) {
                func_020b3a24(data_0213db04, data_027e000c->bBF);
            }
            break;
    }
}
