/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
struct S {
    u8 p0[0x15D8];
    s32 f15D8;
    s32 f15DC;
    u8 p15E0[0x10];
    s32 f15F0;
    s32 f15F4;
    u8 p15F8[0x1A08 - 0x15F8];
    u16 f1A08;
    u8 p1A0A[0x1D84 - 0x1A0A];
    u16 f1D84;
    u8 p1D86[0x1D90 - 0x1D86];
    u32 f1D90;
    u32 f1D94;
    u8 p1D98[2];
    u16 f1D9A;
    u16 f1D9C;
    u16 f1D9E;
    u16 f1DA0;
    u16 f1DA2;
    u16 f1DA4;
    u16 f1DA6;
    u8 f1DA8;
    u8 p1DA9[5];
    u8 f1DAE;
    u8 p1DAF;
    u32 f1DB0;
    u8 p1DB4[4];
    u16 f1DB8;
    u16 f1DBA;
    u8 p1DBC[2];
    s8 map[0x1000];
    s8 map2[0x93CC - 0x2DBE];
    u8 f93CC;
    u8 p93CD[7];
    s16 f93D4;
    u8 f93D6;
};
extern u16 data_021c8cda;
extern u16 data_021cba9a;
extern u8 data_021cba94;
extern u16 data_021cbaa0;
extern u16 data_021cba9c;
extern s8 data_021939fc[];
extern s8 data_02193a00[];
extern s8 data_02193a04[];
extern s8 data_022c7b4c[];
void func_020cb74c(s32, s32);
void func_020c7928(s32, s32, s32);
void func_02090708(S *);
void func_020908dc(S *, s32);
void func_02091250(S *, s32, s32);
void func_020916f0(S *, s32, s32, s32, s32);
void func_02091800(S *);
void func_020a1f7c(s32);
void func_021436e0(s8 *, s32);
void func_02144424(s32, s8 *, s32);
void func_020a1ef8(s8 *, s32, s32, s32, s32, s32);
void func_020a1d08(s8 *, s32, s32, s32, s8 *, s32);
void func_02130740(s8 *, s32, s32, void *, s32);
extern const u16 data_0215bd70[];
void func_0208feb8(S *a, s32 arg1) {
    if (a->f93CC == 1) {
        return;
    }
    if ((data_021cba94 & 8) && !(data_021cba94 & 3) && data_021cbaa0 >= 0xD8 && data_021cbaa0 <= 0xF8 && data_021cba9c >= 8 &&
        data_021cba9c <= 0x18) {
        if (a->f1D9E == 0) {
            if (a->f1A08 >= 1) {
                a->f1D9E = 1;
                func_020cb74c(0xD6, 2);
            } else {
                a->f93D6 = 1;
                func_020c7928(6, 1, 0);
                a->f93CC = 1;
                return;
            }
        } else if (a->f1D9C > 1) {
            a->f93D6 = 1;
            a->f93CC = 1;
            func_020c7928(6, 1, 0);
        }
    }
    if (data_021cba9a != 0 && (data_021cba9a & 0x2FFF) != 8) {
        if (a->f1D9E == 0) {
            if (a->f1A08 >= 1) {
                a->f1D9E = 1;
                func_020cb74c(0xD6, 2);
            } else {
                a->f93D6 = 1;
                func_020c7928(6, 1, 0);
                a->f93CC = 1;
                return;
            }
        } else if (a->f1D9C > 1) {
            a->f93D6 = 1;
            a->f93CC = 1;
            func_020c7928(6, 1, 0);
        }
    }
    if (data_021cba9a & 2) {
        a->f1D9E = 1;
    }
    func_02090708(a);
    if (a->f1D9A == 0) {
        return;
    }
    func_020908dc(a, arg1);
    if (a->f1D9E == 1) {
        return;
    }
    if ((data_021cba94 & 0x10) && !(data_021cba94 & 3)) {
        a->f1DA0 = data_021cbaa0;
        a->f1DA2 = data_021cba9c;
        if (a->f1DA0 < 8) {
            a->f1DA0 = 8;
        } else if (a->f1DA0 > 0xF8) {
            a->f1DA0 = 0xF8;
        }
        if (a->f1DA2 < 8) {
            a->f1DA2 = 8;
        } else if (a->f1DA2 > 0xB8) {
            a->f1DA2 = 0xB8;
        }
        if (!(a->f1DA8 & 0x10)) {
            func_02091250(a, a->f1DA0, a->f1DA2);
        } else {
            func_020916f0(a, a->f1DA4, a->f1DA6, a->f1DA0, a->f1DA2);
        }
    }
    a->f1DA4 = a->f1DA0;
    a->f1DA6 = a->f1DA2;
    a->f1DA8 = data_021cba94;
    a->f15F0 = (s16) a->f1DA0 << 8;
    a->f15F4 = (s16) a->f1DA2 << 8;
    func_020a1d08(a->map, 0x2A6, 5, 8, data_021939fc, a->f1D84);
    if (a->f1DAE == 1) {
        func_020a1ef8(a->map, 0x268, 0xA, 1, 2, 9);
        func_020a1d08(a->map, 0x266, 2, 9, data_02193a00, a->f1D90);
        func_020a1d08(a->map, 0x269, 2, 9, data_02193a04, a->f1D94);
        func_020a1ef8(a->map2, data_0215bd70[a->f93D4], 0x300, 8, 8, 0xC);
        a->f1DB0--;
        a->f1D90 = a->f1DB0 / 60;
        a->f1D94 = a->f1DB0 % 60;
        if (a->f1DB0 - a->f1DB0 / 4 * 4 == 0) {
            a->f1DBA--;
        }
        a->f15D8 = (s16) a->f1DB8 << 8;
        a->f15DC = (s16) a->f1DBA << 8;
        if (a->f1DB0 == 0xB3) {
            func_020a1ef8(a->map, 0x261, 0x16, 4, 2, 8);
        }
        if (a->f1DB0 == 0x78) {
            func_020a1f7c(a->f93D4);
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
            func_020a1d08(a->map, 0x2A6, 5, 8, data_021939fc, a->f1D84);
            func_020a1ef8(a->map2, data_0215bd70[a->f93D4], data_0215bd70[a->f93D4], 8, 8, 0xC);
        }
    }
    func_02130740(data_022c7b4c, 0, 0x7F, &a->f15F0, 1);
    if (a->f1DAE == 1) {
        func_02130740(data_022c7b4c, 0, 0x7F, &a->f15D8, 1);
    }
    func_02091800(a);
}
}
