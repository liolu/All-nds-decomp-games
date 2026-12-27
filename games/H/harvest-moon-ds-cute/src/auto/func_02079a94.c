#include "m2c.h"
typedef struct {
    u16 a0, a1, a2;
    s16 affine;
} Oam;
typedef struct {
    u8 p0[4];
    s32 x, y;
    u8 pC[0x14 - 0xC];
    u8 spr[0x2B - 0x14];
    u8 f2B;
    u8 p2C[0x30 - 0x2C];
    u8 f30[0x18];
    s32 x48, y4C;
    u8 p50[0x60 - 0x50];
    u8 f60[0x878 - 0x60];
    s32 f878;
    u32 f87C;
    u32 f880;
    u8 p884[2];
    u16 f886;
    u16 f888;
    u16 f88A;
    u16 f88C;
    u16 f88E;
    u16 f890;
    u16 f892;
    u8 f894;
    u8 p895;
    u16 f896;
    u8 f898;
    u8 p899[3];
    u32 f89C;
    u8 p8A0[4];
    s16 f8A4;
    u16 f8A6;
    u32 f8A8;
    u32 f8AC;
    u8 p8B0[2];
    s8 map[0x600];
    s8 map2[0xD4BC - 0xEB2];
    s32 fD4BC;
    u8 pD4C0;
    u8 fD4C1;
    u16 fD4C2;
    u8 pD4C4[0xD51C - 0xD4C4];
    u8 fD51C;
    u8 pD51D[7];
    s16 fD524;
    u8 fD526;
} S;
void func_0207a2c4(S *);
void func_0207a560(S *, s32);
void func_0207b0fc(S *, s32, s32);
void func_0207b6a4(S *, s32, s32, s32, s32);
void func_0207cca4(S *, s32);
void func_02089814(s8 *, s32, s32, s32, const s8 *, s32);
void func_02089904(s8 *, s32, s32, s32, s32);
void func_02089a04(s8 *, s32, s32, s32, s32, s32);
void func_02089a88(s32);
void func_0208a5dc(s32);
void func_020af574(s32, s32, s32);
void func_020b33ec(s32, s32);
s32 func_020b3668(s32, s32);
void func_0211959c(s8 *, s32, s32, void *, s32);
void func_0211b0b4(void *, s32, s32);
void func_02129834(s32 *, s32 *);
void func_0212984c(s32 *, s32, s32);
void func_0212d904(s32, s8 *, s32);
extern const u16 data_02144414[];
extern s8 data_02174a8c[];
extern s8 data_02174a90[];
extern s8 data_02174a94[];
extern s8 data_02174a9c[];
extern u8 data_021cfa20;
extern u16 data_021cfa26;
extern u16 data_021cfa28;
extern u16 data_021cfa2c;
extern Oam data_022cb2b8[];
extern s8 data_022cbd38[];

void func_02079a94(S *a, s32 arg1) {
    s32 m[4];
    s32 t;

    if (a->fD51C == 1) {
        return;
    }
    if ((data_021cfa20 & 8) && !(data_021cfa20 & 3) && data_021cfa2c >= 0xD8 && data_021cfa2c <= 0xF8 && data_021cfa28 >= 8 &&
        data_021cfa28 <= 0x18) {
        if (a->f88A == 0) {
            if (a->fD4C1 >= 1) {
                a->f88A = 1;
                func_020b33ec(0xD6, 2);
            } else {
                a->fD526 = 1;
                func_020af574(6, 1, 0);
                a->fD51C = 1;
                return;
            }
        } else if (a->f888 > 1) {
            a->fD526 = 1;
            a->fD51C = 1;
            func_020af574(6, 1, 0);
        }
    }
    if (data_021cfa26 != 0 && (data_021cfa26 & 0x2FFF) != 8) {
        if (a->f88A == 0) {
            if (a->fD4C1 >= 1) {
                a->f88A = 1;
                func_020b33ec(0xD6, 2);
            } else {
                a->fD526 = 1;
                func_020af574(6, 1, 0);
                a->fD51C = 1;
                return;
            }
        } else if (a->f888 > 1) {
            a->fD526 = 1;
            a->fD51C = 1;
            func_020af574(6, 1, 0);
        }
    }
    func_0207a2c4(a);
    if (a->f886 == 0) {
        return;
    }
    if (a->f878 == 0) {
        a->f88A = 1;
    }
    func_0207a560(a, arg1);
    if (a->f88A == 1) {
        return;
    }
    if ((data_021cfa20 & 0x10) && !(data_021cfa20 & 3)) {
        a->f88C = data_021cfa2c;
        a->f88E = data_021cfa28;
        if (a->f88C < 8) {
            a->f88C = 8;
        } else if (a->f88C > 0xF8) {
            a->f88C = 0xF8;
        }
        if (a->f88E < 8) {
            a->f88E = 8;
        } else if (a->f88E > 0xB8) {
            a->f88E = 0xB8;
        }
        if (!(a->f894 & 0x10)) {
            func_0207b0fc(a, a->f88C, a->f88E);
        } else {
            func_0207b6a4(a, a->f890, a->f892, a->f88C, a->f88E);
        }
    }
    a->f890 = a->f88C;
    a->f892 = a->f88E;
    a->f894 = data_021cfa20;
    a->x    = a->f88C << 8;
    a->y    = a->f88E << 8;
    if (a->f2B == 0) {
        func_0211b0b4(a->spr, 0, 0);
    }
    if (a->f898 == 1) {
        a->f89C--;
        a->f8A8 = a->f89C / 60;
        a->f8AC = a->f89C % 60;
        if (a->f8AC == 0) {
            func_0207cca4(a, 1);
        }
        func_02089a04(a->map, 0x26C, 0xC, 2, 2, 9);
        func_02089a04(a->map, 0x26F, 0xA, 1, 2, 9);
        func_02089814(a->map, 0x26E, 2, 9, data_02174a9c, a->f8A8);
        func_02089814(a->map, 0x270, 2, 9, data_02174a94, a->f8AC);
        func_02089904(a->map, 0x1A1, 6, 6, 7);
        func_02089a04(a->map2, data_02144414[a->fD524], 0x308, 8, 8, 5);
        if (a->f89C - a->f89C / 4 * 4 == 0) {
            a->f8A6--;
        }
        a->x48 = a->f8A4 << 8;
        a->y4C = (s16) a->f8A6 << 8;
        if (a->f89C == 0) {
            func_0212d904(0x801F, a->map, 0x600);
            func_02089a04(a->map, 0x261, 0x16, 4, 2, 8);
            func_02089a04(a->map, 0x2A1, 0xE, 4, 2, 8);
            func_02089a04(a->map, 0x3B, 0x12, 4, 2, 8);
            func_02089904(a->map, 0x1A1, 6, 6, 7);
            a->f898 = 0;
            func_02089a04(a->map2, data_02144414[a->fD524], data_02144414[a->fD524], 8, 8, 5);
        } else if (a->f89C == 0x3C) {
            a->f8A4 = 0x200;
        } else if (a->f89C == 0x78) {
            func_02089a88(a->fD524);
        }
    } else {
        if (a->f878 != 0) {
            a->f878--;
        }
        a->f87C = (u32) a->f878 / 60;
        a->f880 = (u32) a->f878 % 60;
        if (a->f880 == 0) {
            func_0207cca4(a, 1);
        }
    }
    func_02089a04(a->map, 0x268, 0xA, 1, 2, 8);
    func_02089814(a->map, 0x266, 2, 8, data_02174a90, a->f87C);
    func_02089814(a->map, 0x269, 2, 8, data_02174a94, a->f880);
    func_02089814(a->map, 0x2A6, 5, 8, data_02174a8c, a->f896);
    func_0207cca4(a, 0);
    t = func_020b3668(1, a->fD4C2);
    func_0212984c(m, func_020b3668(1, a->fD4C2), t);
    func_02129834(m, m);
    data_022cb2b8[0].affine = m[0] >> 4;
    data_022cb2b8[1].affine = m[1] >> 4;
    data_022cb2b8[2].affine = m[2] >> 4;
    data_022cb2b8[3].affine = m[3] >> 4;
    func_0211959c(data_022cbd38, 0, 0x7F, &a->x, 0);
    func_0211959c(data_022cbd38, 0, 0x7F, &a->x48, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, a->f60, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, a->f30, 1);
    func_0208a5dc(a->fD4BC);
}
