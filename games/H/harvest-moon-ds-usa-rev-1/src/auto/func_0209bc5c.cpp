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
extern u16 data_0215d3d4[];
extern const u16 data_0215bd70[];
extern s8 data_02193b28[];
extern s8 data_02193b2c[];
extern s8 data_02193b30[];
extern s8 data_02193b38[];
extern s8 data_021cba08[];
extern s8 data_021cba0c[];
extern s8 data_022c6d4c[];
extern s8 data_022c7b4c[];
s32 func_020c8c8c(s32);
void func_021306c8(s8 *, s8 *, s32, s32);
void func_021306e8(s8 *, s32, s32);
void func_02130740(s8 *, s32, s32, s8 *, s32);
void func_020a2ad0(s32);
void func_02130888(s8 *);
void func_0209c514(S *);
void func_02099508(s32, s32, s32, s32, s16 *, s16 *);
void func_020cba38(s32, s32, s32, s32);
s32 func_020cba18(void);
void func_020995ec(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
void func_0209cd24(S *, s32, s32, s32, s32);
void func_02131978(s8 *, s32, s32);
void func_0209e324(S *, s32);
void func_020a1ef8(s8 *, s32, s32, s32, s32, s32);
void func_020a1d08(s8 *, s32, s32, s32, s8 *, s32);
void func_020a1df8(s8 *, s32, s32, s32, s32);
void func_02144424(s32, s8 *, s32);
void func_020a1f7c(s32);
s32 func_020cb9c8(s32, s32);
void func_02140294(Mtx *, s32, s32);
void func_0214027c(Mtx *, Mtx *);
void func_0209bc5c(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    s32 t;
    Mtx m;
    if (func_020c8c8c(1) != 0) {
        return;
    }
    func_021306c8(data_022c7b4c, data_022c6d4c, 0x80, 1);
    func_021306e8(data_022c7b4c, 0, 0);
    if (a->fD5A6 == 0) {
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 4, 0);
        if (a->fD5A8 != 0) {
            func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x30, 0);
        }
        func_020a2ad0(a->fD538);
        func_02130888(data_022c7b4c);
        return;
    }
    func_0209c514(a);
    if (a->f902 == 0) {
        func_02130888(data_022c7b4c);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->fD5A4 == 3) {
        func_02099508(data_0215d3d4[a->fD5A7], data_0215d3d4[a->fD5A7 + 1], spE, spC, &sp12, &sp10);
        func_020cba38(((s16 *) data_0215d3d4)[a->fD5A7], ((s16 *) data_0215d3d4)[a->fD5A7 + 1], (s16) spE, (s16) spC);
        v = func_020cba18();
        if (v > 2) {
            v = 2;
        }
        func_020995ec(sp12, sp10, &spE, &spC, data_021cba08, data_021cba0c, v);
        func_0209cd24(a, a->f90C, a->f90E, spE, spC);
        a->f4   = spE << 8;
        a->f8   = spC << 8;
        a->f90C = spE;
        a->f90E = spC;
        func_020cba38(((s16 *) data_0215d3d4)[a->fD5A7], ((s16 *) data_0215d3d4)[a->fD5A7 + 1], (s16) spE, (s16) spC);
        if (func_020cba18() <= 2) {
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
        func_02131978((s8 *) a + 0x14, 0, 0);
    }
    if (a->f914 == 1) {
        a->f918--;
        a->f924 = a->f918 / 60;
        a->f928 = a->f918 % 60;
        if (a->f928 == 0) {
            func_0209e324(a, 1);
        }
        func_020a1ef8((s8 *) a + 0x92E, 0x26C, 0xC, 2, 2, 9);
        func_020a1ef8((s8 *) a + 0x92E, 0x26F, 0xA, 1, 2, 9);
        func_020a1d08((s8 *) a + 0x92E, 0x26E, 2, 9, data_02193b38, a->f924);
        func_020a1d08((s8 *) a + 0x92E, 0x270, 2, 9, data_02193b30, a->f928);
        func_020a1df8((s8 *) a + 0x92E, 0x1A1, 6, 6, 7);
        t = data_0215bd70[0x11];
        func_020a1ef8((s8 *) a + 0xF2E, t, 0x308, 8, 8, 5);
        if (a->f918 - a->f918 / 4 * 4 == 0) {
            a->f922--;
        }
        a->f74 = a->f920 << 8;
        a->f78 = (s16) a->f922 << 8;
        if (a->f918 == 0) {
            func_02144424(0x801F, (s8 *) a + 0x92E, 0x600);
            func_020a1ef8((s8 *) a + 0x92E, 0x261, 0x16, 4, 2, 8);
            func_020a1ef8((s8 *) a + 0x92E, 0x2A1, 0xE, 4, 2, 8);
            func_020a1ef8((s8 *) a + 0x92E, 0x3B, 0x12, 4, 2, 8);
            func_020a1df8((s8 *) a + 0x92E, 0x1A1, 6, 6, 7);
            a->f914 = 0;
            func_020a1ef8((s8 *) a + 0xF2E, t, t, 8, 8, 5);
        } else if (a->f918 == 0x3C) {
            a->f920 = 0x200;
        } else if (a->f918 == 0x78) {
            func_020a1f7c(0x11);
        }
    } else {
        if (a->f8F4 != 0) {
            a->f8F4--;
        }
        a->f8F8 = a->f8F4 / 60;
        a->f8FC = a->f8F4 % 60;
    }
    func_020a1ef8((s8 *) a + 0x92E, 0x268, 0xA, 1, 2, 8);
    func_020a1d08((s8 *) a + 0x92E, 0x266, 2, 8, data_02193b2c, a->f8F8);
    func_020a1d08((s8 *) a + 0x92E, 0x269, 2, 8, data_02193b30, a->f8FC);
    func_020a1d08((s8 *) a + 0x92E, 0x2A6, 5, 8, data_02193b28, a->f912);
    func_0209e324(a, 0);
    v = func_020cb9c8(1, a->fD53E);
    func_02140294(&m, func_020cb9c8(1, a->fD53E), v);
    func_0214027c(&m, &m);
    ((Oam *) data_022c6d4c)->pa = m.m00 >> 4;
    ((Oam *) data_022c6d4c)->pb = m.m01 >> 4;
    ((Oam *) data_022c6d4c)->pc = m.m10 >> 4;
    ((Oam *) data_022c6d4c)->pd = m.m11 >> 4;
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 4, 0);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x74, 1);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x8C, 1);
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x5C, 1);
    if (a->fD5A8 != 0) {
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x30, 0);
    }
    func_020a2ad0(a->fD538);
    func_02130888(data_022c7b4c);
}
}
