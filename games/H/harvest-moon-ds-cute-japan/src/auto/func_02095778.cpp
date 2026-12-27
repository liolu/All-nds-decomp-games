/* compiler: 1.2/base */
#include "m2c.h"
extern "C" {
struct S {
    s8 p0[4];
    s32 f4;
    s32 f8;
    s8 pC[0x1F];
    u8 f2B;
    s8 p2C[0x28D0 - 0x2C];
    s32 f28D0;
    u32 f28D4;
    u32 f28D8;
    s8 p28DC[2];
    u16 f28DE;
    s8 p28E0[8];
    u16 f28E8;
    u16 f28EA;
    s8 p28EC[10];
    u16 f28F6;
    s8 p28F8[2];
    s8 f28FA[0x9514 - 0x28FA];
    u16 f9514;
    u8 f9516;
    s8 f9517;
};
extern s16 data_02163a2c[];
extern s8 data_02190d1c[];
extern s8 data_02190d10[];
extern s8 data_02190d14[];
extern s8 data_021eeea8[];
extern s8 data_022ea538[];
extern s8 data_022eb328[];
s32 func_020c5ed4(s32);
void func_021383e4(s8 *, s8 *, s32, s32);
void func_02138388(s8 *, s32, s32);
void func_02138214(s8 *, s32, s32, s8 *, s32);
void func_02094ef8(S *);
void func_02138088(s8 *);
void func_020952e8(S *);
void func_0209bcac(s32, s32, s32, s32, s16 *, s16 *);
void func_020ca98c(s32, s32, s32, s32);
s32 func_020caa1c(void);
void func_0209bac4(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
extern s8 data_021eeea4[];
void func_020950fc(S *, s32, s32, s32, s32);
void func_02024168(s32, s32, s32, s32, s32);
s32 func_0214a594(void);
void func_0213a9b8(s8 *, s32, s32);
void func_0209c3c4(s8 *, s32, s32, s32, s32, s32);
void func_0209c574(s8 *, s32, s32, s32, s8 *, s32);
void func_02095778(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    if (func_020c5ed4(1) != 0) {
        return;
    }
    func_021383e4(data_022eb328, data_022ea538, 0x80, 1);
    func_02138388(data_022eb328, 0, 0);
    if (a->f9516 == 0) {
        func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 4, 0);
        func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 0x30, 0);
        func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 0x88, 0);
        func_02094ef8(a);
        func_02138088(data_022eb328);
        return;
    }
    func_020952e8(a);
    if (a->f28DE == 0) {
        func_02138088(data_022eb328);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->f9514 == 3) {
        func_0209bcac(((u16 *) data_02163a2c)[a->f9517], ((u16 *) data_02163a2c)[a->f9517 + 1], spE, spC, &sp12, &sp10);
        func_020ca98c(data_02163a2c[a->f9517], data_02163a2c[a->f9517 + 1], (s16) spE, (s16) spC);
        v = func_020caa1c();
        if (v > 2) {
            v = 2;
        }
        func_0209bac4(sp12, sp10, &spE, &spC, data_021eeea4, data_021eeea8, v);
        func_020950fc(a, a->f28E8, a->f28EA, spE, spC);
        a->f4    = spE << 8;
        a->f8    = spC << 8;
        a->f28E8 = spE;
        a->f28EA = spC;
        func_020ca98c(data_02163a2c[a->f9517], data_02163a2c[a->f9517 + 1], (s16) spE, (s16) spC);
        if (func_020caa1c() <= 2) {
            if (a->f9517 == 8) {
                a->f9516 = 0;
            } else {
                a->f9517 = a->f9517 + 2;
            }
        }
    }
    if (a->f9514 == 4) {
        *(volatile s32 *) 0x04000014 = 0x01FF002F;
        func_02024168(0x13, 0, func_0214a594(), 0, 0);
        a->f9516 = 0;
    }
    if (a->f2B == 0) {
        func_0213a9b8((s8 *) a + 0x14, 0, 0);
    }
    func_02094ef8(a);
    if (a->f28D0 != 0) {
        a->f28D0 = a->f28D0 - 1;
    }
    a->f28D4 = (u32) a->f28D0 / 60;
    a->f28D8 = (u32) a->f28D0 % 60;
    func_0209c3c4(a->f28FA, 0x268, 0xA, 1, 2, 8);
    func_0209c574(a->f28FA, 0x266, 2, 8, data_02190d10, a->f28D4);
    func_0209c574(a->f28FA, 0x269, 2, 8, data_02190d14, a->f28D8);
    func_0209c574(a->f28FA, 0x2A6, 5, 8, data_02190d1c, a->f28F6);
    func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 4, 0);
    func_02138214(data_022eb328, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_02138214(data_022eb328, 0, 0x7F, (s8 *) a + 0x88, 0);
    func_02138088(data_022eb328);
}
}
