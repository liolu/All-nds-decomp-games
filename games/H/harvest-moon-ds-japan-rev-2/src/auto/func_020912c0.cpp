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
extern s16 data_0215a3cc[];
extern s8 data_02187824[];
extern s8 data_02187818[];
extern s8 data_0218781c[];
extern s8 data_021c22f8[];
extern s8 data_022bd7a4[];
extern s8 data_022be514[];
s32 func_020c0260(s32);
void func_0212f47c(s8 *, s8 *, s32, s32);
void func_0212f420(s8 *, s32, s32);
void func_0212f2ac(s8 *, s32, s32, s8 *, s32);
void func_02090a40(S *);
void func_0212f120(s8 *);
void func_02090e30(S *);
void func_020977f4(s32, s32, s32, s32, s16 *, s16 *);
void func_020c4cf0(s32, s32, s32, s32);
s32 func_020c4d80(void);
void func_0209760c(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
extern s8 data_021c22f4[];
void func_02090c44(S *, s32, s32, s32, s32);
void func_020221e4(s32, s32, s32, s32, s32);
s32 func_02140a7c(void);
void func_02131058(s8 *, s32, s32);
void func_02097f0c(s8 *, s32, s32, s32, s32, s32);
void func_020980bc(s8 *, s32, s32, s32, s8 *, s32);
void func_020912c0(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    if (func_020c0260(1) != 0) {
        return;
    }
    func_0212f47c(data_022be514, data_022bd7a4, 0x80, 1);
    func_0212f420(data_022be514, 0, 0);
    if (a->f9516 == 0) {
        func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 4, 0);
        func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0x30, 0);
        func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0x88, 0);
        func_02090a40(a);
        func_0212f120(data_022be514);
        return;
    }
    func_02090e30(a);
    if (a->f28DE == 0) {
        func_0212f120(data_022be514);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->f9514 == 3) {
        func_020977f4(((u16 *) data_0215a3cc)[a->f9517], ((u16 *) data_0215a3cc)[a->f9517 + 1], spE, spC, &sp12, &sp10);
        func_020c4cf0(data_0215a3cc[a->f9517], data_0215a3cc[a->f9517 + 1], (s16) spE, (s16) spC);
        v = func_020c4d80();
        if (v > 2) {
            v = 2;
        }
        func_0209760c(sp12, sp10, &spE, &spC, data_021c22f4, data_021c22f8, v);
        func_02090c44(a, a->f28E8, a->f28EA, spE, spC);
        a->f4    = spE << 8;
        a->f8    = spC << 8;
        a->f28E8 = spE;
        a->f28EA = spC;
        func_020c4cf0(data_0215a3cc[a->f9517], data_0215a3cc[a->f9517 + 1], (s16) spE, (s16) spC);
        if (func_020c4d80() <= 2) {
            if (a->f9517 == 8) {
                a->f9516 = 0;
            } else {
                a->f9517 = a->f9517 + 2;
            }
        }
    }
    if (a->f9514 == 4) {
        *(volatile s32 *) 0x04000014 = 0x01FF002F;
        func_020221e4(0x13, 0, func_02140a7c(), 0, 0);
        a->f9516 = 0;
    }
    if (a->f2B == 0) {
        func_02131058((s8 *) a + 0x14, 0, 0);
    }
    func_02090a40(a);
    if (a->f28D0 != 0) {
        a->f28D0 = a->f28D0 - 1;
    }
    a->f28D4 = (u32) a->f28D0 / 60;
    a->f28D8 = (u32) a->f28D0 % 60;
    func_02097f0c(a->f28FA, 0x268, 0xA, 1, 2, 8);
    func_020980bc(a->f28FA, 0x266, 2, 8, data_02187818, a->f28D4);
    func_020980bc(a->f28FA, 0x269, 2, 8, data_0218781c, a->f28D8);
    func_020980bc(a->f28FA, 0x2A6, 5, 8, data_02187824, a->f28F6);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 4, 0);
    func_0212f2ac(data_022be514, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0x88, 0);
    func_0212f120(data_022be514);
}
}
