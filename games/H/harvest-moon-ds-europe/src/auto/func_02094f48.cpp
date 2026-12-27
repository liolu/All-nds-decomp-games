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
extern s16 data_02152814[];
extern s8 data_02188a8c[];
extern s8 data_02188a90[];
extern s8 data_02188a94[];
extern s8 data_021c0e14[];
extern s8 data_022bc14c[];
extern s8 data_022bcf4c[];
s32 func_020bddb0(s32);
void func_021256e8(s8 *, s8 *, s32, s32);
void func_02125708(s8 *, s32, s32);
void func_02125760(s8 *, s32, s32, s8 *, s32);
void func_020959d4(S *);
void func_021258a8(s8 *);
void func_020954d4(S *);
void func_0208f15c(s32, s32, s32, s32, s16 *, s16 *);
void func_020c0b5c(s32, s32, s32, s32);
s32 func_020c0b3c(void);
void func_0208f240(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
extern s8 data_021c0e10[];
void func_020958c4(S *, s32, s32, s32, s32);
void func_02025acc(s32, s32, s32, s32, s32);
s32 func_02136bc4(void);
void func_02126998(s8 *, s32, s32);
void func_02097cdc(s8 *, s32, s32, s32, s32, s32);
void func_02097aec(s8 *, s32, s32, s32, s8 *, s32);
void func_02094f48(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    if (func_020bddb0(1) != 0) {
        return;
    }
    func_021256e8(data_022bcf4c, data_022bc14c, 0x80, 1);
    func_02125708(data_022bcf4c, 0, 0);
    if (a->f9516 == 0) {
        func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 4, 0);
        func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x30, 0);
        func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x88, 0);
        func_020959d4(a);
        func_021258a8(data_022bcf4c);
        return;
    }
    func_020954d4(a);
    if (a->f28DE == 0) {
        func_021258a8(data_022bcf4c);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->f9514 == 3) {
        func_0208f15c(((u16 *) data_02152814)[a->f9517], ((u16 *) data_02152814)[a->f9517 + 1], spE, spC, &sp12, &sp10);
        func_020c0b5c(data_02152814[a->f9517], data_02152814[a->f9517 + 1], (s16) spE, (s16) spC);
        v = func_020c0b3c();
        if (v > 2) {
            v = 2;
        }
        func_0208f240(sp12, sp10, &spE, &spC, data_021c0e10, data_021c0e14, v);
        func_020958c4(a, a->f28E8, a->f28EA, spE, spC);
        a->f4    = spE << 8;
        a->f8    = spC << 8;
        a->f28E8 = spE;
        a->f28EA = spC;
        func_020c0b5c(data_02152814[a->f9517], data_02152814[a->f9517 + 1], (s16) spE, (s16) spC);
        if (func_020c0b3c() <= 2) {
            if (a->f9517 == 8) {
                a->f9516 = 0;
            } else {
                a->f9517 = a->f9517 + 2;
            }
        }
    }
    if (a->f9514 == 4) {
        *(volatile s32 *) 0x04000014 = 0x01FF002F;
        func_02025acc(0x13, 0, func_02136bc4(), 0, 0);
        a->f9516 = 0;
    }
    if (a->f2B == 0) {
        func_02126998((s8 *) a + 0x14, 0, 0);
    }
    func_020959d4(a);
    if (a->f28D0 != 0) {
        a->f28D0 = a->f28D0 - 1;
    }
    a->f28D4 = (u32) a->f28D0 / 60;
    a->f28D8 = (u32) a->f28D0 % 60;
    func_02097cdc(a->f28FA, 0x268, 0xA, 1, 2, 8);
    func_02097aec(a->f28FA, 0x266, 2, 8, data_02188a90, a->f28D4);
    func_02097aec(a->f28FA, 0x269, 2, 8, data_02188a94, a->f28D8);
    func_02097aec(a->f28FA, 0x2A6, 5, 8, data_02188a8c, a->f28F6);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 4, 0);
    func_02125760(data_022bcf4c, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x88, 0);
    func_021258a8(data_022bcf4c);
}
}
