/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b;
    M2C_UNK *unk_0c;
    u8 unk_10[0x80];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
} Obj;

void func_020189a4();
s32 func_0201893c();        /* extern */
M2C_UNK func_0205597c();                     /* extern */

void func_02019e34(Obj *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_a2 = 0;
            arg0->unk_a3 = 0;
            arg0->unk_98 = 3;
            arg0->unk_a1 = 0x1D;
            func_0205597c(0x12);
            arg0->unk_a8 = (s16) ((((Unk1 *) &data_0213ad98)->unk_1a & 0xF) + 0x2D);
        /* fallthrough */
        case 1:
            func_0201893c(arg0, 0, 0x400);
            break;
        case 2:
            arg0->unk_a1 = 0x1D;
            arg0->unk_93 = 3U;
            arg0->unk_98 = 0;
            func_0205597c(0x11);
            arg0->unk_a2                           = 0xA;
            *M2C_FIELD(arg0->unk_00, s32 **, 0x10) = 0xA000;
        /* fallthrough */
        case 3:
            if (func_0201893c(arg0, 0, 0x400) != 0) {
                func_020189a4(4, arg0);
                arg0->unk_a6 = 0x1E7;
                arg0->unk_a6 = 0x3DF;
                arg0->unk_0a = 0;
                arg0->unk_0c = &data_0211c1f4;
                arg0->unk_90 = 1;
                arg0->unk_91 = 1;
                arg0->unk_92 = 3;
                arg0->unk_93 = 0U;
                arg0->unk_08 = (u8) (arg0->unk_08 & ~4);
            }
            break;
    }
}
