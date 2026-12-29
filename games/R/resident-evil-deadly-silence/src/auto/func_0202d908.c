/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xE];
    u16 uE;
    u8 unk_10[0x34];
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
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
    s16 hA8;
    u8 unk_aa[0xF2A];
    u8 bFD4;
} Ent;
extern Ent *data_027e000c;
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
typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
s32 func_0209109c(s32, s32, s32);
s32 func_02090b2c();
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
void func_020914e4(s32 *, s32, s32);
void func_020555b4(Ent *);
void func_020b3864(Ent *);
void func_020b3a24(void *, s32);
void func_0202bb84(s32);
void func_020ad70c(s32);

void func_0202d908(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 7;
            data_027e000c->hA6 = 0;
            data_027e000c->bA1++;
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
        case 1:
            data_027e000c->b93 += func_0209109c(0, 0x200, 5);
            func_0202bb84(data_02137338->uE & 0xFF);
            if (data_027e000c->bA2 == 0x16) {
                func_020ad70c(-1);
            }
            break;
        case 2:
            data_027e000c->b93 = 3;
            data_027e000c->bA3 = 0;
            data_027e000c->hA8 = 5;
            data_027e000c->bA1++;
            func_0203035c(data_027e000c, data_027e000c->bA1, 0);
        case 3:
            if (func_0209109c(0, 0x400, 5) != 0) {
                data_027e000c->b93++;
                if (data_02143cc0.bFD4 != 4) {
                    data_02143cc0.bFD4 = 4;
                }
            }
            func_0202bb84(data_02137338->uE & 0xFF);
            if (data_027e000c->bA2 == 0x1C) {
                func_020304c8(7, 0);
            }
            if (data_027e000c->bA2 == 0x37) {
                data_02143cc0.bFD4 = 4;
            }
            break;
        case 4:
            data_027e000c->b90 = 1;
            data_027e000c->b91 = 0;
            data_027e000c->b92 = 1;
            data_027e000c->b93 = 0;
            break;
        case 10:
            data_027e000c->hA8 = 0xBE;
            data_027e000c->h44 = (data_027e000c->h44 + 0x800) & 0xFFF;
            data_027e000c->b93++;
        case 11:
            data_027e000c->hA8--;
            if (data_027e000c->hA8 <= 0) {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 0;
                data_027e000c->b92 = 1;
                data_027e000c->b93 = 0;
            }
            break;
    }
}
