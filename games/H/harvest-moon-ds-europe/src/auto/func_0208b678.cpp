#include "m2c.h"
extern "C" {
struct S {
    s8 p0[4];
    s32 f4;
    s32 f8;
    s8 pC[0x1F];
    u8 f2B;
    s8 p2C[0x28D0 - 0x2C];
    u32 f28D0;
    u32 f28D4;
    u32 f28D8;
    s8 p28DC[2];
    u16 f28DE;
    u16 f28E0;
    u16 f28E2;
    u16 f28E4;
    u16 f28E6;
    u16 f28E8;
    u16 f28EA;
    u8 f28EC;
    u8 p28ED[9];
    u16 f28F6;
    u8 p28F8[2];
    s8 map[0x9508 - 0x28FA];
    u8 f9508;
    u8 p9509[9];
    u8 f9512;
};
extern u16 data_021c8cda;
extern u16 data_021c0e9a;
extern u8 data_021c0e94;
extern u16 data_021c0ea0;
extern u16 data_021c0e9c;
extern s8 data_0218897c[];
extern s8 data_02188980[];
extern s8 data_02188984[];
extern s8 data_022bcf4c[];
void func_020c0870(s32, s32);
void func_020bca4c(s32, s32, s32);
void func_0208bb7c(S *);
void func_0208be44(S *, s32);
void func_0208c6d8(S *, s32, s32);
void func_0208c79c(S *, s32, s32, s32, s32);
void func_02126998(s8 *, s32, s32);
void func_0208c8ac(S *);
void func_02097cdc(s8 *, s32, s32, s32, s32, s32);
void func_02097aec(s8 *, s32, s32, s32, s8 *, s32);
void func_02125760(s8 *, s32, s32, s8 *, s32);
void func_0208b678(S *a, s32 arg1) {
    if (a->f9508 == 1) {
        return;
    }
    if ((data_021c0e94 & 8) && !(data_021c0e94 & 3) && data_021c0ea0 >= 0xD8 && data_021c0ea0 <= 0xF8 && data_021c0e9c >= 8 &&
        data_021c0e9c <= 0x18) {
        if (a->f28E2 == 0) {
            if (a->f28F6 >= 0x1F4) {
                a->f28E2 = 1;
                func_020c0870(0xD6, 2);
            } else {
                a->f9512 = 1;
                func_020bca4c(6, 1, 0);
                a->f9508 = 1;
                return;
            }
        } else if (a->f28E0 > 1) {
            a->f9512 = 1;
            a->f9508 = 1;
            func_020bca4c(6, 1, 0);
        }
    }
    if (data_021c0e9a != 0 && (data_021c0e9a & 0x2FFF) != 8) {
        if (a->f28E2 == 0) {
            if (a->f28F6 >= 0x1F4) {
                a->f28E2 = 1;
                func_020c0870(0xD6, 2);
            } else {
                a->f9512 = 1;
                func_020bca4c(6, 1, 0);
                a->f9508 = 1;
                return;
            }
        } else if (a->f28E0 > 1) {
            a->f9512 = 1;
            a->f9508 = 1;
            func_020bca4c(6, 1, 0);
        }
    }
    func_0208bb7c(a);
    if (a->f28DE == 0) {
        return;
    }
    if (a->f28D0 == 0) {
        a->f28E2 = 1;
    }
    func_0208be44(a, arg1);
    if (a->f28E2 == 1 || a->f9512 == 1) {
        return;
    }
    if ((data_021c0e94 & 0x10) && !(data_021c0e94 & 3)) {
        a->f28E4 = data_021c0ea0;
        a->f28E6 = data_021c0e9c;
        if (a->f28E4 < 8) {
            a->f28E4 = 8;
        } else if (a->f28E4 > 0xF8) {
            a->f28E4 = 0xF8;
        }
        if (a->f28E6 < 8) {
            a->f28E6 = 8;
        } else if (a->f28E6 > 0xB8) {
            a->f28E6 = 0xB8;
        }
        if (!(a->f28EC & 0x10)) {
            func_0208c6d8(a, a->f28E4, a->f28E6);
        } else {
            func_0208c79c(a, a->f28E8, a->f28EA, a->f28E4, a->f28E6);
        }
    }
    if (a->f2B == 0) {
        func_02126998((s8 *) a + 0x14, 0, 0);
    }
    func_0208c8ac(a);
    a->f28E8 = a->f28E4;
    a->f28EA = a->f28E6;
    a->f28EC = data_021c0e94;
    a->f4    = a->f28E4 << 8;
    a->f8    = a->f28E6 << 8;
    if (a->f28D0 != 0) {
        a->f28D0--;
    }
    a->f28D4 = a->f28D0 / 60;
    a->f28D8 = a->f28D0 % 60;
    func_02097cdc(a->map, 0x268, 0xA, 1, 2, 8);
    func_02097aec(a->map, 0x266, 2, 8, data_02188980, a->f28D4);
    func_02097aec(a->map, 0x269, 2, 8, data_02188984, a->f28D8);
    func_02097aec(a->map, 0x2A6, 5, 8, data_0218897c, a->f28F6);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 4, 0);
    func_02125760(data_022bcf4c, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_02125760(data_022bcf4c, 0, 0x7F, (s8 *) a + 0x88, 0);
}
}
