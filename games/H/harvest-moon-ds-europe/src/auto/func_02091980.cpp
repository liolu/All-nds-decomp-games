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
extern u16 data_02152808[];
extern const u16 data_021511a4[];
extern s8 data_02188a8c[];
extern s8 data_02188a90[];
extern s8 data_02188a94[];
extern s8 data_02188a9c[];
extern s8 data_021c0e08[];
extern s8 data_021c0e0c[];
extern s8 data_022bc14c[];
extern s8 data_022bcf4c[];
s32 func_020bddb0(s32);
void func_021256e8(s8 *, s8 *, s32, s32);
void func_02125708(s8 *, s32, s32);
void func_02125760(s8 *, s32, s32, s8 *, s32);
void func_020988f4(s32);
void func_021258a8(s8 *);
void func_02092238(S *);
void func_0208f15c(s32, s32, s32, s32, s16 *, s16 *);
void func_020c0b5c(s32, s32, s32, s32);
s32 func_020c0b3c(void);
void func_0208f240(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
void func_02092a48(S *, s32, s32, s32, s32);
void func_02126998(s8 *, s32, s32);
void func_02094048(S *, s32);
void func_02097cdc(s8 *, s32, s32, s32, s32, s32);
void func_02097aec(s8 *, s32, s32, s32, s8 *, s32);
void func_02097bdc(s8 *, s32, s32, s32, s32);
void func_02139e54(s32, s8 *, s32);
void func_02097d60(s32);
s32 func_020c0aec(s32, s32);
void func_02135c6c(Mtx *, s32, s32);
void func_02135c54(Mtx *, Mtx *);
void func_02091980(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    s32 t;
    Mtx m;
    if (func_020bddb0(1) != 0) {
        return;
    }
    func_021256e8(data_022bcf4c, data_022bc14c, 0x80, 1);
    func_02125708(data_022bcf4c, 0, 0);
    if (a->fD5A6 == 0) {
        func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 4, 0);
        if (a->fD5A8 != 0) {
            func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x30, 0);
        }
        func_020988f4(a->fD538);
        func_021258a8(data_022bcf4c);
        return;
    }
    func_02092238(a);
    if (a->f902 == 0) {
        func_021258a8(data_022bcf4c);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->fD5A4 == 3) {
        func_0208f15c(data_02152808[a->fD5A7], data_02152808[a->fD5A7 + 1], spE, spC, &sp12, &sp10);
        func_020c0b5c(((s16 *) data_02152808)[a->fD5A7], ((s16 *) data_02152808)[a->fD5A7 + 1], (s16) spE, (s16) spC);
        v = func_020c0b3c();
        if (v > 2) {
            v = 2;
        }
        func_0208f240(sp12, sp10, &spE, &spC, data_021c0e08, data_021c0e0c, v);
        func_02092a48(a, a->f90C, a->f90E, spE, spC);
        a->f4   = spE << 8;
        a->f8   = spC << 8;
        a->f90C = spE;
        a->f90E = spC;
        func_020c0b5c(((s16 *) data_02152808)[a->fD5A7], ((s16 *) data_02152808)[a->fD5A7 + 1], (s16) spE, (s16) spC);
        if (func_020c0b3c() <= 2) {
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
        func_02126998((s8 *) a + 0x14, 0, 0);
    }
    if (a->f914 == 1) {
        a->f918--;
        a->f924 = a->f918 / 60;
        a->f928 = a->f918 % 60;
        if (a->f928 == 0) {
            func_02094048(a, 1);
        }
        func_02097cdc((s8 *) a + 0x92E, 0x26C, 0xC, 2, 2, 9);
        func_02097cdc((s8 *) a + 0x92E, 0x26F, 0xA, 1, 2, 9);
        func_02097aec((s8 *) a + 0x92E, 0x26E, 2, 9, data_02188a9c, a->f924);
        func_02097aec((s8 *) a + 0x92E, 0x270, 2, 9, data_02188a94, a->f928);
        func_02097bdc((s8 *) a + 0x92E, 0x1A1, 6, 6, 7);
        t = data_021511a4[0x11];
        func_02097cdc((s8 *) a + 0xF2E, t, 0x308, 8, 8, 5);
        if (a->f918 - a->f918 / 4 * 4 == 0) {
            a->f922--;
        }
        a->f74 = a->f920 << 8;
        a->f78 = (s16) a->f922 << 8;
        if (a->f918 == 0) {
            func_02139e54(0x801F, (s8 *) a + 0x92E, 0x600);
            func_02097cdc((s8 *) a + 0x92E, 0x261, 0x16, 4, 2, 8);
            func_02097cdc((s8 *) a + 0x92E, 0x2A1, 0xE, 4, 2, 8);
            func_02097cdc((s8 *) a + 0x92E, 0x3B, 0x12, 4, 2, 8);
            func_02097bdc((s8 *) a + 0x92E, 0x1A1, 6, 6, 7);
            a->f914 = 0;
            func_02097cdc((s8 *) a + 0xF2E, t, t, 8, 8, 5);
        } else if (a->f918 == 0x3C) {
            a->f920 = 0x200;
        } else if (a->f918 == 0x78) {
            func_02097d60(0x11);
        }
    } else {
        if (a->f8F4 != 0) {
            a->f8F4--;
        }
        a->f8F8 = a->f8F4 / 60;
        a->f8FC = a->f8F4 % 60;
    }
    func_02097cdc((s8 *) a + 0x92E, 0x268, 0xA, 1, 2, 8);
    func_02097aec((s8 *) a + 0x92E, 0x266, 2, 8, data_02188a90, a->f8F8);
    func_02097aec((s8 *) a + 0x92E, 0x269, 2, 8, data_02188a94, a->f8FC);
    func_02097aec((s8 *) a + 0x92E, 0x2A6, 5, 8, data_02188a8c, a->f912);
    func_02094048(a, 0);
    v = func_020c0aec(1, a->fD53E);
    func_02135c6c(&m, func_020c0aec(1, a->fD53E), v);
    func_02135c54(&m, &m);
    ((Oam *) data_022bc14c)->pa = m.m00 >> 4;
    ((Oam *) data_022bc14c)->pb = m.m01 >> 4;
    ((Oam *) data_022bc14c)->pc = m.m10 >> 4;
    ((Oam *) data_022bc14c)->pd = m.m11 >> 4;
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 4, 0);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x74, 1);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x8C, 1);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x5C, 1);
    if (a->fD5A8 != 0) {
        func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x30, 0);
    }
    func_020988f4(a->fD538);
    func_021258a8(data_022bcf4c);
}
}
