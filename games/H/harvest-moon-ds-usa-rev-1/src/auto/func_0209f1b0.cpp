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
extern s16 data_0215d3e0[];
extern s8 data_02193b28[];
extern s8 data_02193b2c[];
extern s8 data_02193b30[];
extern s8 data_021cba14[];
extern s8 data_022c6d4c[];
extern s8 data_022c7b4c[];
s32 func_020c8c8c(s32);
void func_021306c8(s8 *, s8 *, s32, s32);
void func_021306e8(s8 *, s32, s32);
void func_02130740(s8 *, s32, s32, s8 *, s32);
void func_0209fc3c(S *);
void func_02130888(s8 *);
void func_0209f73c(S *);
void func_02099508(s32, s32, s32, s32, s16 *, s16 *);
void func_020cba38(s32, s32, s32, s32);
s32 func_020cba18(void);
void func_020995ec(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
extern s8 data_021cba10[];
void func_0209fb2c(S *, s32, s32, s32, s32);
void func_02024e00(s32, s32, s32, s32, s32);
s32 func_021411ec(void);
void func_02131978(s8 *, s32, s32);
void func_020a1ef8(s8 *, s32, s32, s32, s32, s32);
void func_020a1d08(s8 *, s32, s32, s32, s8 *, s32);
void func_0209f1b0(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    if (func_020c8c8c(1) != 0) {
        return;
    }
    func_021306c8(data_022c7b4c, data_022c6d4c, 0x80, 1);
    func_021306e8(data_022c7b4c, 0, 0);
    if (a->f9516 == 0) {
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 4, 0);
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x30, 0);
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x88, 0);
        func_0209fc3c(a);
        func_02130888(data_022c7b4c);
        return;
    }
    func_0209f73c(a);
    if (a->f28DE == 0) {
        func_02130888(data_022c7b4c);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->f9514 == 3) {
        func_02099508(((u16 *) data_0215d3e0)[a->f9517], ((u16 *) data_0215d3e0)[a->f9517 + 1], spE, spC, &sp12, &sp10);
        func_020cba38(data_0215d3e0[a->f9517], data_0215d3e0[a->f9517 + 1], (s16) spE, (s16) spC);
        v = func_020cba18();
        if (v > 2) {
            v = 2;
        }
        func_020995ec(sp12, sp10, &spE, &spC, data_021cba10, data_021cba14, v);
        func_0209fb2c(a, a->f28E8, a->f28EA, spE, spC);
        a->f4    = spE << 8;
        a->f8    = spC << 8;
        a->f28E8 = spE;
        a->f28EA = spC;
        func_020cba38(data_0215d3e0[a->f9517], data_0215d3e0[a->f9517 + 1], (s16) spE, (s16) spC);
        if (func_020cba18() <= 2) {
            if (a->f9517 == 8) {
                a->f9516 = 0;
            } else {
                a->f9517 = a->f9517 + 2;
            }
        }
    }
    if (a->f9514 == 4) {
        *(volatile s32 *) 0x04000014 = 0x01FF002F;
        func_02024e00(0x13, 0, func_021411ec(), 0, 0);
        a->f9516 = 0;
    }
    if (a->f2B == 0) {
        func_02131978((s8 *) a + 0x14, 0, 0);
    }
    func_0209fc3c(a);
    if (a->f28D0 != 0) {
        a->f28D0 = a->f28D0 - 1;
    }
    a->f28D4 = (u32) a->f28D0 / 60;
    a->f28D8 = (u32) a->f28D0 % 60;
    func_020a1ef8(a->f28FA, 0x268, 0xA, 1, 2, 8);
    func_020a1d08(a->f28FA, 0x266, 2, 8, data_02193b2c, a->f28D4);
    func_020a1d08(a->f28FA, 0x269, 2, 8, data_02193b30, a->f28D8);
    func_020a1d08(a->f28FA, 0x2A6, 5, 8, data_02193b28, a->f28F6);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 4, 0);
    func_02130740(data_022c7b4c, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x88, 0);
    func_02130888(data_022c7b4c);
}
}
