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
    s8 p0[0x15D8];
    s32 f15D8;
    s32 f15DC;
    s8 p15E0[0x10];
    s32 f15F0;
    s32 f15F4;
    s8 p15F8[0x1D84 - 0x15F8];
    u16 f1D84;
    u8 p1D86[0xA];
    u32 f1D90;
    u32 f1D94;
    u8 p1D98[2];
    u16 f1D9A;
    u8 p1D9C[8];
    u16 f1DA4;
    u16 f1DA6;
    u8 p1DA8[6];
    u8 f1DAE;
    u8 f1DAF;
    u32 f1DB0;
    u8 p1DB4[4];
    s16 f1DB8;
    u16 f1DBA;
    u8 p1DBC[2];
    s8 map[0x1000];
    s8 map2[0x93D8 - 0x2DBE];
    u16 f93D8;
    u8 f93DA;
    s8 f93DB;
};
extern u16 data_0215d3c8[];
extern const u16 data_0215bd70[];
extern s8 data_02193b28[];
extern s8 data_02193b2c[];
extern s8 data_02193b30[];
extern s8 data_02190ee4[];
extern s8 data_021cba00[];
extern s8 data_021cba04[];
extern s8 data_022c6d4c[];
extern s8 data_022c7b4c[];
s32 func_020c8c8c(s32);
void func_021306c8(s8 *, s8 *, s32, s32);
void func_021306e8(s8 *, s32, s32);
void func_02130740(s8 *, s32, s32, s8 *, s32);
void func_020a1d40(s32);
void func_02130888(s8 *);
void func_0209a8d8(S *);
void func_0209b08c(S *);
void func_0209af7c(S *, s32, s32, s32, s32);
void func_021436e0(s8 *, s32);
void func_020cb74c(s32, s32);
s32 func_021411ec(void);
void func_02024e00(s32, s32, s32, s32, s32);
void func_02099508(s32, s32, s32, s32, s16 *, s16 *);
void func_020cba38(s32, s32, s32, s32);
s32 func_020cba18(void);
void func_020995ec(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
void func_0209bf94(S *, s32, s32, s32, s32);
void func_0212ea20(s8 *, s32, s32);
void func_0209d594(S *, s32);
void func_020a1ef8(s8 *, s32, s32, s32, s32, s32);
void func_020a1d08(s8 *, s32, s32, s32, s8 *, s32);
void func_020a1068(s8 *, s32, s32, s32, s32);
void func_02144424(s32, s8 *, s32);
void func_020a1f7c(s32);
s32 func_020ca398(s32, s32);
void func_0213d53c(Mtx *, s32, s32);
void func_0213d524(Mtx *, Mtx *);
void func_02099fac(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    s32 t;
    if (func_020c8c8c(1) != 0) {
        return;
    }
    func_021306c8(data_022c7b4c, data_022c6d4c, 0x80, 1);
    func_021306e8(data_022c7b4c, 0, 0);
    if (a->f93DA == 0) {
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x15F0, 1);
        func_0209b08c(a);
        func_02130888(data_022c7b4c);
        return;
    }
    func_0209a8d8(a);
    if (a->f1D9A == 0) {
        func_02130888(data_022c7b4c);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f15F0 >> 8;
    spC  = a->f15F4 >> 8;
    if (a->f93D8 == 3) {
        func_02099508(data_0215d3c8[a->f93DB], data_0215d3c8[a->f93DB + 1], spE, spC, &sp12, &sp10);
        func_020cba38(((s16 *) data_0215d3c8)[a->f93DB], ((s16 *) data_0215d3c8)[a->f93DB + 1], (s16) spE, (s16) spC);
        v = func_020cba18();
        if (v > 2) {
            v = 2;
        }
        func_020995ec(sp12, sp10, &spE, &spC, data_021cba00, data_021cba04, v);
        func_0209af7c(a, a->f1DA4, a->f1DA6, spE, spC);
        a->f15F0 = spE << 8;
        a->f15F4 = spC << 8;
        a->f1DA4 = spE;
        a->f1DA6 = spC;
        func_020cba38(((s16 *) data_0215d3c8)[a->f93DB], ((s16 *) data_0215d3c8)[a->f93DB + 1], (s16) spE, (s16) spC);
        if (func_020cba18() <= 2) {
            if (a->f93DB == 4) {
                a->f93DA = 0;
            } else {
                a->f93DB = a->f93DB + 2;
            }
        }
    } else if (a->f93D8 == 4 && a->f1DAE == 0) {
        func_02099508(0x64, 0x64, spE, spC, &sp12, &sp10);
        func_020cba38(0x64, 0x64, (s16) spE, (s16) spC);
        v = func_020cba18();
        if (v > 2) {
            v = 2;
        }
        func_020995ec(sp12, sp10, &spE, &spC, data_021cba00, data_021cba04, v);
        func_0209af7c(a, a->f1DA4, a->f1DA6, spE, spC);
        a->f15F0 = spE << 8;
        a->f15F4 = spC << 8;
        a->f1DA4 = spE;
        a->f1DA6 = spC;
        func_020cba38(0x64, 0x64, (s16) spE, (s16) spC);
        if (func_020cba18() <= 2) {
            a->f1DAE = 1;
            a->f1DAF = 1;
            a->f1DB0 = 0xB4;
            func_020cb74c(0xCC, 2);
            a->f1DB8 = 0x64;
            a->f1DBA = 0x64;
        }
    } else if (a->f93D8 == 5) {
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
        func_02024e00(0x13, 0, func_021411ec(), 0, 0);
        a->f93DA = 0;
    } else if (a->f93D8 == 6) {
        a->f93DA = 0;
    }
    func_020a1d08(a->map, 0x2A6, 5, 8, data_02193b28, a->f1D84);
    if (a->f1DAE == 1) {
        func_020a1ef8(a->map, 0x268, 0xA, 1, 2, 9);
        func_020a1d08(a->map, 0x266, 2, 9, data_02193b2c, a->f1D90);
        func_020a1d08(a->map, 0x269, 2, 9, data_02193b30, a->f1D94);
        t = data_0215bd70[0xA];
        func_020a1ef8(a->map2, t, 0x300, 8, 8, 0xC);
        a->f1DB0--;
        a->f1D90 = a->f1DB0 / 60;
        a->f1D94 = a->f1DB0 % 60;
        if (a->f1DB0 - a->f1DB0 / 4 * 4 == 0) {
            a->f1DBA--;
        }
        a->f15D8 = a->f1DB8 << 8;
        a->f15DC = (s16) a->f1DBA << 8;
        if (a->f1DB0 == 0xB3) {
            func_020a1ef8(a->map, 0x261, 0x16, 4, 2, 8);
        }
        if (a->f1DB0 == 0x78) {
            func_020a1f7c(0xA);
        } else if (a->f1DB0 == 0x3C) {
            a->f1DB8 = 0x200;
        } else if (a->f1DB0 == 0) {
            a->f1DAE = 0;
            a->f1D90 = 0;
            a->f1D94 = 0;
            a->f15D8 = -0x2000;
            a->f15DC = 0;
            func_021436e0(a->map, 0x1000);
            func_02144424(0x801F, a->map, 0x1000);
            func_020a1ef8(a->map, 0x2A1, 0xE, 4, 2, 8);
            func_020a1ef8(a->map, 0x3B, 0x12, 4, 2, 8);
            func_020a1d08(a->map, 0x2A6, 5, 8, data_02193b28, a->f1D84);
            func_020a1ef8(a->map2, t, t, 8, 8, 0xC);
            a->f93DA = 0;
        }
    }
    func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x15F0, 1);
    if (a->f1DAE == 1) {
        func_02130740(data_022c7b4c, 0, 0x7F, (s8 *) a + 0x15D8, 1);
    }
    func_0209b08c(a);
    func_02130888(data_022c7b4c);
}
}
