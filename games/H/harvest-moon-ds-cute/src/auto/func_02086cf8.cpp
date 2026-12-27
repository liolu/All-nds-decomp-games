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
extern s16 data_02145a5c[];
extern s8 data_02174bb8[];
extern s8 data_02174bbc[];
extern s8 data_02174bc0[];
extern s8 data_021cf9a0[];
extern s8 data_022caeb8[];
extern s8 data_022cbd38[];
s32 func_020b08d8(s32);
void func_02119524(s8 *, s8 *, s32, s32);
void func_02119544(s8 *, s32, s32);
void func_0211959c(s8 *, s32, s32, s8 *, s32);
void func_02087784(S *);
void func_021196e4(s8 *);
void func_02087284(S *);
void func_0208110c(s32, s32, s32, s32, s16 *, s16 *);
void func_020b36d8(s32, s32, s32, s32);
s32 func_020b36b8(void);
void func_020811f0(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
extern s8 data_021cf99c[];
void func_02087674(S *, s32, s32, s32, s32);
void func_0201ead8(s32, s32, s32, s32, s32);
s32 func_0212a7a4(void);
void func_0211b0b4(s8 *, s32, s32);
void func_02089a04(s8 *, s32, s32, s32, s32, s32);
void func_02089814(s8 *, s32, s32, s32, s8 *, s32);
void func_02086cf8(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    if (func_020b08d8(1) != 0) {
        return;
    }
    func_02119524(data_022cbd38, data_022caeb8, 0x80, 1);
    func_02119544(data_022cbd38, 0, 0);
    if (a->f9516 == 0) {
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 4, 0);
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x30, 0);
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x88, 0);
        func_02087784(a);
        func_021196e4(data_022cbd38);
        return;
    }
    func_02087284(a);
    if (a->f28DE == 0) {
        func_021196e4(data_022cbd38);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->f9514 == 3) {
        func_0208110c(((u16 *) data_02145a5c)[a->f9517], ((u16 *) data_02145a5c)[a->f9517 + 1], spE, spC, &sp12, &sp10);
        func_020b36d8(data_02145a5c[a->f9517], data_02145a5c[a->f9517 + 1], (s16) spE, (s16) spC);
        v = func_020b36b8();
        if (v > 2) {
            v = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf99c, data_021cf9a0, v);
        func_02087674(a, a->f28E8, a->f28EA, spE, spC);
        a->f4    = spE << 8;
        a->f8    = spC << 8;
        a->f28E8 = spE;
        a->f28EA = spC;
        func_020b36d8(data_02145a5c[a->f9517], data_02145a5c[a->f9517 + 1], (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            if (a->f9517 == 8) {
                a->f9516 = 0;
            } else {
                a->f9517 = a->f9517 + 2;
            }
        }
    }
    if (a->f9514 == 4) {
        *(volatile s32 *) 0x04000014 = 0x01FF002F;
        func_0201ead8(0x13, 0, func_0212a7a4(), 0, 0);
        a->f9516 = 0;
    }
    if (a->f2B == 0) {
        func_0211b0b4((s8 *) a + 0x14, 0, 0);
    }
    func_02087784(a);
    if (a->f28D0 != 0) {
        a->f28D0 = a->f28D0 - 1;
    }
    a->f28D4 = (u32) a->f28D0 / 60;
    a->f28D8 = (u32) a->f28D0 % 60;
    func_02089a04(a->f28FA, 0x268, 0xA, 1, 2, 8);
    func_02089814(a->f28FA, 0x266, 2, 8, data_02174bbc, a->f28D4);
    func_02089814(a->f28FA, 0x269, 2, 8, data_02174bc0, a->f28D8);
    func_02089814(a->f28FA, 0x2A6, 5, 8, data_02174bb8, a->f28F6);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 4, 0);
    func_0211959c(data_022cbd38, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x88, 0);
    func_021196e4(data_022cbd38);
}
}
