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
extern u16 data_02145a44[];
extern const u16 data_02144414[];
extern s8 data_02174bb8[];
extern s8 data_02174bbc[];
extern s8 data_02174bc0[];
extern s8 data_02190ee4[];
extern s8 data_021cf98c[];
extern s8 data_021cf990[];
extern s8 data_022caeb8[];
extern s8 data_022cbd38[];
s32 func_020b08d8(s32);
void func_02119524(s8 *, s8 *, s32, s32);
void func_02119544(s8 *, s32, s32);
void func_0211959c(s8 *, s32, s32, s8 *, s32);
void func_020a1d40(s32);
void func_021196e4(s8 *);
void func_02082498(S *);
void func_02082c4c(S *);
void func_02082b3c(S *, s32, s32, s32, s32);
void func_0212cb88(s8 *, s32);
void func_020b33ec(s32, s32);
s32 func_0212a7a4(void);
void func_0201ead8(s32, s32, s32, s32, s32);
void func_0208110c(s32, s32, s32, s32, s16 *, s16 *);
void func_020b36d8(s32, s32, s32, s32);
s32 func_020b36b8(void);
void func_020811f0(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
void func_0209bf94(S *, s32, s32, s32, s32);
void func_0212ea20(s8 *, s32, s32);
void func_0209d594(S *, s32);
void func_02089a04(s8 *, s32, s32, s32, s32, s32);
void func_02089814(s8 *, s32, s32, s32, s8 *, s32);
void func_020a1068(s8 *, s32, s32, s32, s32);
void func_0212d904(s32, s8 *, s32);
void func_02089a88(s32);
s32 func_020ca398(s32, s32);
void func_0213d53c(Mtx *, s32, s32);
void func_0213d524(Mtx *, Mtx *);
void func_02081b6c(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    s32 t;
    if (func_020b08d8(1) != 0) {
        return;
    }
    func_02119524(data_022cbd38, data_022caeb8, 0x80, 1);
    func_02119544(data_022cbd38, 0, 0);
    if (a->f93DA == 0) {
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x15F0, 1);
        func_02082c4c(a);
        func_021196e4(data_022cbd38);
        return;
    }
    func_02082498(a);
    if (a->f1D9A == 0) {
        func_021196e4(data_022cbd38);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f15F0 >> 8;
    spC  = a->f15F4 >> 8;
    if (a->f93D8 == 3) {
        func_0208110c(data_02145a44[a->f93DB], data_02145a44[a->f93DB + 1], spE, spC, &sp12, &sp10);
        func_020b36d8(((s16 *) data_02145a44)[a->f93DB], ((s16 *) data_02145a44)[a->f93DB + 1], (s16) spE, (s16) spC);
        v = func_020b36b8();
        if (v > 2) {
            v = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf98c, data_021cf990, v);
        func_02082b3c(a, a->f1DA4, a->f1DA6, spE, spC);
        a->f15F0 = spE << 8;
        a->f15F4 = spC << 8;
        a->f1DA4 = spE;
        a->f1DA6 = spC;
        func_020b36d8(((s16 *) data_02145a44)[a->f93DB], ((s16 *) data_02145a44)[a->f93DB + 1], (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            if (a->f93DB == 4) {
                a->f93DA = 0;
            } else {
                a->f93DB = a->f93DB + 2;
            }
        }
    } else if (a->f93D8 == 4 && a->f1DAE == 0) {
        func_0208110c(0x64, 0x64, spE, spC, &sp12, &sp10);
        func_020b36d8(0x64, 0x64, (s16) spE, (s16) spC);
        v = func_020b36b8();
        if (v > 2) {
            v = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf98c, data_021cf990, v);
        func_02082b3c(a, a->f1DA4, a->f1DA6, spE, spC);
        a->f15F0 = spE << 8;
        a->f15F4 = spC << 8;
        a->f1DA4 = spE;
        a->f1DA6 = spC;
        func_020b36d8(0x64, 0x64, (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            a->f1DAE = 1;
            a->f1DAF = 1;
            a->f1DB0 = 0xB4;
            func_020b33ec(0xCC, 2);
            a->f1DB8 = 0x64;
            a->f1DBA = 0x64;
        }
    } else if (a->f93D8 == 5) {
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
        func_0201ead8(0x13, 0, func_0212a7a4(), 0, 0);
        a->f93DA = 0;
    } else if (a->f93D8 == 6) {
        a->f93DA = 0;
    }
    func_02089814(a->map, 0x2A6, 5, 8, data_02174bb8, a->f1D84);
    if (a->f1DAE == 1) {
        func_02089a04(a->map, 0x268, 0xA, 1, 2, 9);
        func_02089814(a->map, 0x266, 2, 9, data_02174bbc, a->f1D90);
        func_02089814(a->map, 0x269, 2, 9, data_02174bc0, a->f1D94);
        t = data_02144414[0xA];
        func_02089a04(a->map2, t, 0x300, 8, 8, 0xC);
        a->f1DB0--;
        a->f1D90 = a->f1DB0 / 60;
        a->f1D94 = a->f1DB0 % 60;
        if (a->f1DB0 - a->f1DB0 / 4 * 4 == 0) {
            a->f1DBA--;
        }
        a->f15D8 = a->f1DB8 << 8;
        a->f15DC = (s16) a->f1DBA << 8;
        if (a->f1DB0 == 0xB3) {
            func_02089a04(a->map, 0x261, 0x16, 4, 2, 8);
        }
        if (a->f1DB0 == 0x78) {
            func_02089a88(0xA);
        } else if (a->f1DB0 == 0x3C) {
            a->f1DB8 = 0x200;
        } else if (a->f1DB0 == 0) {
            a->f1DAE = 0;
            a->f1D90 = 0;
            a->f1D94 = 0;
            a->f15D8 = -0x2000;
            a->f15DC = 0;
            func_0212cb88(a->map, 0x1000);
            func_0212d904(0x801F, a->map, 0x1000);
            func_02089a04(a->map, 0x2A1, 0xE, 4, 2, 8);
            func_02089a04(a->map, 0x3B, 0x12, 4, 2, 8);
            func_02089814(a->map, 0x2A6, 5, 8, data_02174bb8, a->f1D84);
            func_02089a04(a->map2, t, t, 8, 8, 0xC);
            a->f93DA = 0;
        }
    }
    func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x15F0, 1);
    if (a->f1DAE == 1) {
        func_0211959c(data_022cbd38, 0, 0x7F, (s8 *) a + 0x15D8, 1);
    }
    func_02082c4c(a);
    func_021196e4(data_022cbd38);
}
}
