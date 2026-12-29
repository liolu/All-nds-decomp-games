/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x9];
    u8 b9;
    u8 bA;
    u8 unk_0b[0x35];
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
    u8 unk_aa[0x2E];
    s16 hD8;
    u8 unk_da[0xA8];
    s16 h182;
    u8 unk_184[0xDC8];
    u8 bF4C;
    u8 unk_f4d[0x2];
    u8 bF4F;
    u8 unk_f50[0x28];
    s32 wF78;
    u8 unk_f7c[0x58];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
} Ent;
extern Ent *data_027e000c;
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
    u8 unk_f48[4];
    u8 bF4C;
    u8 bF4D;
    u8 bF4E;
    u8 bF4F;
    u8 unk_f50[0x24];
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
    u8 bFDB;
    u8 bFDC;
    u8 unk_fdd[8];
    u8 bFE5;
    u8 bFE6;
    u8 bFE7;
} Game;
extern Game data_02143cc0;
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_020abd88(s32);
typedef struct {
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x4E];
    s16 hD8;
    u8 unk_da[0x10];
    s16 hEA;
    s16 hEC;
} Player;
extern Player data_02144bc0;
extern u8 data_02144c34[];
void func_020b8210(s32, s32, void *, s32);
void func_02033540(void);
s32 func_020ad71c(s32, s32);

void func_02036af4(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93  = 1;
            data_027e000c->bA2  = 0;
            data_027e000c->h182 = 0x18;
            func_0205590c(data_027e000c, 5);
        case 1:
            if (func_020755b4(0, 0x400) != 0) {
                data_027e000c->b93 = 2;
            }
            func_02033540();
            break;
        case 2:
            data_027e000c->b93 = 3;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x3F;
            data_027e000c->bA1 = 0xF;
            if (data_02144bc0.hD8 <= 0x14) {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 1;
                data_027e000c->b92 = 8;
                data_027e000c->b93 = 0;
                break;
            }
        case 3:
            data_027e000c->b93 = 4;
        case 4:
            data_027e000c->b93 = 5;
        case 5:
            data_027e000c->b93 = 6;
        case 6:
            data_027e000c->b93 = 7;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->bA1 = 0;
            func_0205590c(data_027e000c, 7);
            data_027e000c->h182 = 8;
        case 7:
            if (data_027e000c->bA2 >= 0x14) {
                data_027e000c->b93 = 8;
                func_020b8210(5, 0x91, data_02144c34, 0);
                data_02143cc0.bFD4 = 6;
                data_02143cc0.bFD5 = 8;
                data_02143cc0.bFD6 = 2;
                data_02143cc0.bFD7 = 0;
                data_02143cc0.bF4C &= ~2;
                data_02143cc0.bF4F &= 0x7F;
                data_02143cc0.wF78 = 0;
                func_020ad71c(data_027e000c->b9, 0x14);
            } else {
                func_020755b4(0, 0x400);
                func_02033540();
            }
            break;
        case 8:
            if (func_020755b4(0, 0x400) == 0) {
                break;
            }
            data_027e000c->b93 = 9;
            data_027e000c->hA8 = 8;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x1F;
            data_027e000c->bA1 = 3;
            func_0205590c(data_027e000c, 0);
        case 9:
            func_020755b4(1, 0x80);
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 10;
            }
            break;
        case 10:
            data_027e000c->b90 = 1;
            data_027e000c->b91 = 0;
            data_027e000c->b92 = 0;
            data_027e000c->b93 = 0;
            if (!(data_027e000c->bA & 1) && ((Ent *) data_027e000c->p9C)->h40 > 1) {
                data_027e000c->b96 = 1;
            } else {
                data_027e000c->b96 = 0;
            }
            break;
    }
}
