/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x6];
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
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0xD8];
    s16 h182;
    u8 unk_184[0xDC8];
    u8 bF4C;
    u8 unk_f4d[0x2];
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
    u8 unk_fd8[0x2];
    u8 bFDA;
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
extern u8 data_027e00b0[];
void func_0209fbf0(s32);
s32 func_020ad9a8(void);
void func_02033540(void);

void func_0203649c(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x3F;
            data_027e000c->bA1 = 0xF;
            func_0205590c(data_027e000c, 7);
            data_02143cc0.bFD4 = 6;
            data_02143cc0.bFD5 = 8;
            data_02143cc0.bFD6 = 1;
            data_02143cc0.bFD7 = 0;
            func_0209fbf0(0xF);
            func_020b8210(5, 0x8A, data_027e00b0, 0);
            if (func_020ad9a8() != 0) {
                func_020b8210(5, 0x8E, data_02144c34, 0);
            } else {
                func_020b8210(5, 0x8D, data_02144c34, 0);
            }
        case 1:
            data_027e000c->b93 = 2;
        case 2:
            data_027e000c->hA8 = 0xF;
            data_027e000c->b93 = 3;
        case 3:
            data_027e000c->b93 = 4;
            data_02143cc0.bF4F |= 0x80;
        case 4:
            data_027e000c->b93  = 5;
            data_027e000c->bA3  = 0;
            data_027e000c->b98  = 0;
            data_027e000c->bA1  = 0;
            data_027e000c->h182 = 8;
        case 5:
            if (data_027e000c->bA2 >= 0x14) {
                data_027e000c->b93 = 6;
                func_020b8210(5, 0x91, data_02144c34, 0);
                data_02143cc0.bFD4 = 6;
                data_02143cc0.bFD5 = 8;
                data_02143cc0.bFD6 = 2;
                data_02143cc0.bFD7 = 0;
                data_02143cc0.bF4C &= ~2;
                data_02143cc0.bF4F &= 0x7F;
                data_02143cc0.bFDA = 1;
                data_02143cc0.wF74 = 0x1757;
                data_02143cc0.wF78 = 0;
                data_02143cc0.wF7C = 0x3BBD;
                data_02144bc0.h88  = 0x499;
            } else {
                func_020755b4(0, 0x40);
                func_02033540();
                break;
            }
        case 6:
            if (func_020755b4(0, 0x400) == 0) {
                break;
            }
            data_027e000c->b93 = 7;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x1F;
            data_027e000c->bA1 = 3;
            func_0205590c(data_027e000c, 0);
        case 7:
            if (func_020755b4(1, 0x80) != 0) {
                data_027e000c->b93 = 8;
            }
            break;
        case 8:
            data_027e000c->b90 = 8;
            data_027e000c->b91 = 0;
            data_027e000c->b92 = 0;
            data_027e000c->b93 = 0;
            break;
    }
}
