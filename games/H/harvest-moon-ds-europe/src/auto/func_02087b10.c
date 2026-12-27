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
void func_02088340(S *);
void func_020885dc(S *, s32);
void func_02089148(S *, s32, s32);
void func_020896f0(S *, s32, s32, s32, s32);
void func_0208acf0(S *, s32);
void func_02097aec(s8 *, s32, s32, s32, const s8 *, s32);
void func_02097bdc(s8 *, s32, s32, s32, s32);
void func_02097cdc(s8 *, s32, s32, s32, s32, s32);
void func_02097d60(s32);
void func_020988f4(s32);
void func_020bca4c(s32, s32, s32);
void func_020c0870(s32, s32);
s32 func_020c0aec(s32, s32);
void func_02125760(s8 *, s32, s32, void *, s32);
void func_02126998(void *, s32, s32);
void func_02135c54(s32 *, s32 *);
void func_02135c6c(s32 *, s32, s32);
void func_02139e54(s32, s8 *, s32);
extern const u16 data_021511a4[];
extern s8 data_0218897c[];
extern s8 data_02188980[];
extern s8 data_02188984[];
extern s8 data_0218898c[];
extern u8 data_021c0e94;
extern u16 data_021c0e9a;
extern u16 data_021c0e9c;
extern u16 data_021c0ea0;
extern Oam data_022bc54c[];
extern s8 data_022bcf4c[];

void func_02087b10(S *a, s32 arg1) {
    s32 m[4];
    s32 t;

    if (a->fD51C == 1) {
        return;
    }
    if ((data_021c0e94 & 8) && !(data_021c0e94 & 3) && data_021c0ea0 >= 0xD8 && data_021c0ea0 <= 0xF8 && data_021c0e9c >= 8 &&
        data_021c0e9c <= 0x18) {
        if (a->f88A == 0) {
            if (a->fD4C1 >= 1) {
                a->f88A = 1;
                func_020c0870(0xD6, 2);
            } else {
                a->fD526 = 1;
                func_020bca4c(6, 1, 0);
                a->fD51C = 1;
                return;
            }
        } else if (a->f888 > 1) {
            a->fD526 = 1;
            a->fD51C = 1;
            func_020bca4c(6, 1, 0);
        }
    }
    if (data_021c0e9a != 0 && (data_021c0e9a & 0x2FFF) != 8) {
        if (a->f88A == 0) {
            if (a->fD4C1 >= 1) {
                a->f88A = 1;
                func_020c0870(0xD6, 2);
            } else {
                a->fD526 = 1;
                func_020bca4c(6, 1, 0);
                a->fD51C = 1;
                return;
            }
        } else if (a->f888 > 1) {
            a->fD526 = 1;
            a->fD51C = 1;
            func_020bca4c(6, 1, 0);
        }
    }
    func_02088340(a);
    if (a->f886 == 0) {
        return;
    }
    if (a->f878 == 0) {
        a->f88A = 1;
    }
    func_020885dc(a, arg1);
    if (a->f88A == 1) {
        return;
    }
    if ((data_021c0e94 & 0x10) && !(data_021c0e94 & 3)) {
        a->f88C = data_021c0ea0;
        a->f88E = data_021c0e9c;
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
            func_02089148(a, a->f88C, a->f88E);
        } else {
            func_020896f0(a, a->f890, a->f892, a->f88C, a->f88E);
        }
    }
    a->f890 = a->f88C;
    a->f892 = a->f88E;
    a->f894 = data_021c0e94;
    a->x    = a->f88C << 8;
    a->y    = a->f88E << 8;
    if (a->f2B == 0) {
        func_02126998(a->spr, 0, 0);
    }
    if (a->f898 == 1) {
        a->f89C--;
        a->f8A8 = a->f89C / 60;
        a->f8AC = a->f89C % 60;
        if (a->f8AC == 0) {
            func_0208acf0(a, 1);
        }
        func_02097cdc(a->map, 0x26C, 0xC, 2, 2, 9);
        func_02097cdc(a->map, 0x26F, 0xA, 1, 2, 9);
        func_02097aec(a->map, 0x26E, 2, 9, data_0218898c, a->f8A8);
        func_02097aec(a->map, 0x270, 2, 9, data_02188984, a->f8AC);
        func_02097bdc(a->map, 0x1A1, 6, 6, 7);
        func_02097cdc(a->map2, data_021511a4[a->fD524], 0x308, 8, 8, 5);
        if (a->f89C - a->f89C / 4 * 4 == 0) {
            a->f8A6--;
        }
        a->x48 = a->f8A4 << 8;
        a->y4C = (s16) a->f8A6 << 8;
        if (a->f89C == 0) {
            func_02139e54(0x801F, a->map, 0x600);
            func_02097cdc(a->map, 0x261, 0x16, 4, 2, 8);
            func_02097cdc(a->map, 0x2A1, 0xE, 4, 2, 8);
            func_02097cdc(a->map, 0x3B, 0x12, 4, 2, 8);
            func_02097bdc(a->map, 0x1A1, 6, 6, 7);
            a->f898 = 0;
            func_02097cdc(a->map2, data_021511a4[a->fD524], data_021511a4[a->fD524], 8, 8, 5);
        } else if (a->f89C == 0x3C) {
            a->f8A4 = 0x200;
        } else if (a->f89C == 0x78) {
            func_02097d60(a->fD524);
        }
    } else {
        if (a->f878 != 0) {
            a->f878--;
        }
        a->f87C = (u32) a->f878 / 60;
        a->f880 = (u32) a->f878 % 60;
        if (a->f880 == 0) {
            func_0208acf0(a, 1);
        }
    }
    func_02097cdc(a->map, 0x268, 0xA, 1, 2, 8);
    func_02097aec(a->map, 0x266, 2, 8, data_02188980, a->f87C);
    func_02097aec(a->map, 0x269, 2, 8, data_02188984, a->f880);
    func_02097aec(a->map, 0x2A6, 5, 8, data_0218897c, a->f896);
    func_0208acf0(a, 0);
    t = func_020c0aec(1, a->fD4C2);
    func_02135c6c(m, func_020c0aec(1, a->fD4C2), t);
    func_02135c54(m, m);
    data_022bc54c[0].affine = m[0] >> 4;
    data_022bc54c[1].affine = m[1] >> 4;
    data_022bc54c[2].affine = m[2] >> 4;
    data_022bc54c[3].affine = m[3] >> 4;
    func_02125760(data_022bcf4c, 0, 0x7F, &a->x, 0);
    func_02125760(data_022bcf4c, 0, 0x7F, &a->x48, 1);
    func_02125760(data_022bcf4c, 0, 0x7F, a->f60, 1);
    func_02125760(data_022bcf4c, 0, 0x7F, a->f30, 1);
    func_020988f4(a->fD4BC);
}
