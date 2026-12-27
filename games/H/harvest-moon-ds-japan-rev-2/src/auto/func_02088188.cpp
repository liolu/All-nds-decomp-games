/* compiler: 1.2/base */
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
extern u16 data_021c23b4;
extern u8 data_021c2380;
extern u16 data_021c23a4;
extern u16 data_021c23b8;
extern s8 data_02187738[];
extern s8 data_0218772c[];
extern s8 data_02187730[];
extern s8 data_022be514[];
void func_020c4b2c(s32, s32);
void func_020c15f0(s32, s32, s32);
void func_02087e24(S *);
void func_02087550(S *, s32);
void func_02087480(S *, s32, s32);
void func_02087364(S *, s32, s32, s32, s32);
void func_02131058(s8 *, s32, s32);
void func_02087158(S *);
void func_02097f0c(s8 *, s32, s32, s32, s32, s32);
void func_020980bc(s8 *, s32, s32, s32, s8 *, s32);
void func_0212f2ac(s8 *, s32, s32, s8 *, s32);
void func_02088188(S *a, s32 arg1) {
    if (a->f9508 == 1) {
        return;
    }
    if ((data_021c2380 & 8) && !(data_021c2380 & 3) && data_021c23a4 >= 0xD8 && data_021c23a4 <= 0xF8 && data_021c23b8 >= 8 &&
        data_021c23b8 <= 0x18) {
        if (a->f28E2 == 0) {
            if (a->f28F6 >= 0x1F4) {
                a->f28E2 = 1;
                func_020c4b2c(0xD6, 2);
            } else {
                a->f9512 = 1;
                func_020c15f0(6, 1, 0);
                a->f9508 = 1;
                return;
            }
        } else if (a->f28E0 > 1) {
            a->f9512 = 1;
            a->f9508 = 1;
            func_020c15f0(6, 1, 0);
        }
    }
    if (data_021c23b4 != 0 && (data_021c23b4 & 0x2FFF) != 8) {
        if (a->f28E2 == 0) {
            if (a->f28F6 >= 0x1F4) {
                a->f28E2 = 1;
                func_020c4b2c(0xD6, 2);
            } else {
                a->f9512 = 1;
                func_020c15f0(6, 1, 0);
                a->f9508 = 1;
                return;
            }
        } else if (a->f28E0 > 1) {
            a->f9512 = 1;
            a->f9508 = 1;
            func_020c15f0(6, 1, 0);
        }
    }
    func_02087e24(a);
    if (a->f28DE == 0) {
        return;
    }
    if (a->f28D0 == 0) {
        a->f28E2 = 1;
    }
    func_02087550(a, arg1);
    if (a->f28E2 == 1 || a->f9512 == 1) {
        return;
    }
    if ((data_021c2380 & 0x10) && !(data_021c2380 & 3)) {
        a->f28E4 = data_021c23a4;
        a->f28E6 = data_021c23b8;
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
            func_02087480(a, a->f28E4, a->f28E6);
        } else {
            func_02087364(a, a->f28E8, a->f28EA, a->f28E4, a->f28E6);
        }
    }
    if (a->f2B == 0) {
        func_02131058((s8 *) a + 0x14, 0, 0);
    }
    func_02087158(a);
    a->f28E8 = a->f28E4;
    a->f28EA = a->f28E6;
    a->f28EC = data_021c2380;
    a->f4    = a->f28E4 << 8;
    a->f8    = a->f28E6 << 8;
    if (a->f28D0 != 0) {
        a->f28D0--;
    }
    a->f28D4 = a->f28D0 / 60;
    a->f28D8 = a->f28D0 % 60;
    func_02097f0c(a->map, 0x268, 0xA, 1, 2, 8);
    func_020980bc(a->map, 0x266, 2, 8, data_0218772c, a->f28D4);
    func_020980bc(a->map, 0x269, 2, 8, data_02187730, a->f28D8);
    func_020980bc(a->map, 0x2A6, 5, 8, data_02187738, a->f28F6);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 4, 0);
    func_0212f2ac(data_022be514, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_0212f2ac(data_022be514, 0, 0x7F, (s8 *) a + 0x88, 0);
}
}
