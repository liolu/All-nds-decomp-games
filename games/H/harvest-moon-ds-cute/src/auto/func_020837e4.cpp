#include "m2c.h"
struct Mtx {
    s32 m00, m01, m10, m11;
};
struct Oam {
    u16 p0[3];
    s16 pa;
    u16 p1[3];
    s16 pb;
    u16 p2[3];
    s16 pc;
    u16 p3[3];
    s16 pd;
};
extern "C" {
struct S {
    s8 p0[4];
    s32 f4;
    s32 f8;
    s8 pC[0x1F];
    u8 f2B;
    s8 p2C[0x74 - 0x2C];
    s32 f74;
    s32 f78;
    s8 p7C[0x8F4 - 0x7C];
    u32 f8F4;
    u32 f8F8;
    u32 f8FC;
    u8 p900[2];
    u16 f902;
    u8 p904[8];
    u16 f90C;
    u16 f90E;
    u8 p910[2];
    u16 f912;
    u8 f914;
    u8 p915[3];
    u32 f918;
    u8 p91C[4];
    s16 f920;
    u16 f922;
    u32 f924;
    u32 f928;
    s8 p92C[0xD538 - 0x92C];
    s32 fD538;
    u8 pD53C[2];
    u16 fD53E;
    u8 pD540[0xD5A4 - 0xD540];
    u16 fD5A4;
    u8 fD5A6;
    s8 fD5A7;
    u8 fD5A8;
};
extern u16 data_02145a50[];
extern const u16 data_02144414[];
extern s8 data_02174bb8[];
extern s8 data_02174bbc[];
extern s8 data_02174bc0[];
extern s8 data_02174bc8[];
extern s8 data_021cf994[];
extern s8 data_021cf998[];
extern s8 data_022caeb8[];
extern s8 data_022cbd38[];
s32 func_020b08d8(s32);
void func_02119524(s8 *, s8 *, s32, s32);
void func_02119544(s8 *, s32, s32);
void func_0211959c(s8 *, s32, s32, s8 *, s32);
void func_0208a5dc(s32);
void func_021196e4(s8 *);
void func_0208409c(S *);
void func_0208110c(s32, s32, s32, s32, s16 *, s16 *);
void func_020b36d8(s32, s32, s32, s32);
s32 func_020b36b8(void);
void func_020811f0(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
void func_020848ac(S *, s32, s32, s32, s32);
void func_0211b0b4(s8 *, s32, s32);
void func_02085eac(S *, s32);
void func_02089a04(s8 *, s32, s32, s32, s32, s32);
void func_02089814(s8 *, s32, s32, s32, s8 *, s32);
void func_02089904(s8 *, s32, s32, s32, s32);
void func_0212d904(s32, s8 *, s32);
void func_02089a88(s32);
s32 func_020b3668(s32, s32);
void func_0212984c(Mtx *, s32, s32);
void func_02129834(Mtx *, Mtx *);
void func_020837e4(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    s32 t;
    Mtx m;
    if (func_020b08d8(1) != 0) {
        return;
    }
    func_02119524(data_022cbd38, data_022caeb8, 0x80, 1);
    func_02119544(data_022cbd38, 0, 0);
    if (a->fD5A6 == 0) {
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 4, 0);
        if (a->fD5A8 != 0) {
            func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x30, 0);
        }
        func_0208a5dc(a->fD538);
        func_021196e4(data_022cbd38);
        return;
    }
    func_0208409c(a);
    if (a->f902 == 0) {
        func_021196e4(data_022cbd38);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->fD5A4 == 3) {
        func_0208110c(data_02145a50[a->fD5A7], data_02145a50[a->fD5A7 + 1], spE, spC, &sp12, &sp10);
        func_020b36d8(((s16 *) data_02145a50)[a->fD5A7], ((s16 *) data_02145a50)[a->fD5A7 + 1], (s16) spE, (s16) spC);
        v = func_020b36b8();
        if (v > 2) {
            v = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf994, data_021cf998, v);
        func_020848ac(a, a->f90C, a->f90E, spE, spC);
        a->f4   = spE << 8;
        a->f8   = spC << 8;
        a->f90C = spE;
        a->f90E = spC;
        func_020b36d8(((s16 *) data_02145a50)[a->fD5A7], ((s16 *) data_02145a50)[a->fD5A7 + 1], (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            if (a->fD5A7 == 4) {
                a->fD5A6 = 0;
            } else {
                a->fD5A7 = a->fD5A7 + 2;
            }
        }
    }
    if (a->fD5A4 == 4) {
        a->fD5A6 = 0;
    }
    if (a->f2B == 0) {
        func_0211b0b4((s8 *) a + 0x14, 0, 0);
    }
    if (a->f914 == 1) {
        a->f918--;
        a->f924 = a->f918 / 60;
        a->f928 = a->f918 % 60;
        if (a->f928 == 0) {
            func_02085eac(a, 1);
        }
        func_02089a04((s8 *) a + 0x92E, 0x26C, 0xC, 2, 2, 9);
        func_02089a04((s8 *) a + 0x92E, 0x26F, 0xA, 1, 2, 9);
        func_02089814((s8 *) a + 0x92E, 0x26E, 2, 9, data_02174bc8, a->f924);
        func_02089814((s8 *) a + 0x92E, 0x270, 2, 9, data_02174bc0, a->f928);
        func_02089904((s8 *) a + 0x92E, 0x1A1, 6, 6, 7);
        t = data_02144414[0x11];
        func_02089a04((s8 *) a + 0xF2E, t, 0x308, 8, 8, 5);
        if (a->f918 - a->f918 / 4 * 4 == 0) {
            a->f922--;
        }
        a->f74 = a->f920 << 8;
        a->f78 = (s16) a->f922 << 8;
        if (a->f918 == 0) {
            func_0212d904(0x801F, (s8 *) a + 0x92E, 0x600);
            func_02089a04((s8 *) a + 0x92E, 0x261, 0x16, 4, 2, 8);
            func_02089a04((s8 *) a + 0x92E, 0x2A1, 0xE, 4, 2, 8);
            func_02089a04((s8 *) a + 0x92E, 0x3B, 0x12, 4, 2, 8);
            func_02089904((s8 *) a + 0x92E, 0x1A1, 6, 6, 7);
            a->f914 = 0;
            func_02089a04((s8 *) a + 0xF2E, t, t, 8, 8, 5);
        } else if (a->f918 == 0x3C) {
            a->f920 = 0x200;
        } else if (a->f918 == 0x78) {
            func_02089a88(0x11);
        }
    } else {
        if (a->f8F4 != 0) {
            a->f8F4--;
        }
        a->f8F8 = a->f8F4 / 60;
        a->f8FC = a->f8F4 % 60;
    }
    func_02089a04((s8 *) a + 0x92E, 0x268, 0xA, 1, 2, 8);
    func_02089814((s8 *) a + 0x92E, 0x266, 2, 8, data_02174bbc, a->f8F8);
    func_02089814((s8 *) a + 0x92E, 0x269, 2, 8, data_02174bc0, a->f8FC);
    func_02089814((s8 *) a + 0x92E, 0x2A6, 5, 8, data_02174bb8, a->f912);
    func_02085eac(a, 0);
    v = func_020b3668(1, a->fD53E);
    func_0212984c(&m, func_020b3668(1, a->fD53E), v);
    func_02129834(&m, &m);
    ((Oam *) data_022caeb8)->pa = m.m00 >> 4;
    ((Oam *) data_022caeb8)->pb = m.m01 >> 4;
    ((Oam *) data_022caeb8)->pc = m.m10 >> 4;
    ((Oam *) data_022caeb8)->pd = m.m11 >> 4;
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 4, 0);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x74, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x8C, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x5C, 1);
    if (a->fD5A8 != 0) {
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x30, 0);
    }
    func_0208a5dc(a->fD538);
    func_021196e4(data_022cbd38);
}
}
