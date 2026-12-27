/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_02003eb8[];
extern u8 func_02003ec0[];
extern u8 func_02003ec8[];
extern u8 func_02003ed8[];
extern u8 func_02003ee8[];
extern u8 func_02003ef4[];
extern u8 func_02003f08[];
extern u8 func_02003f0c[];
extern u8 func_02003f54[];
extern u8 func_02003f60[];
extern u8 func_0200453c[];
extern u8 func_02004560[];
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_02005330[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_02005ecc[];
extern u8 func_020068bc[];
extern u8 func_020068d0[];
extern u8 func_020068e4[];
extern u8 func_02006960[];
extern u8 func_02006974[];
extern u8 func_0200698c[];
extern u8 func_02006994[];
extern u8 func_020069a0[];
extern u8 func_020069ac[];
extern u8 func_020069b4[];
extern u8 func_020069c0[];
extern u8 func_020069cc[];
extern u8 func_020069d4[];
extern u8 func_020069ec[];
extern u8 func_02006a04[];
extern u8 func_02006a1c[];
extern u8 func_02006a34[];
extern u8 func_02006a48[];
extern u8 func_02006a70[];
extern u8 func_02006a84[];
extern u8 func_02006a88[];
extern u8 func_02006aa0[];
extern u8 func_02006d18[];
extern u8 func_02006dac[];
extern u8 func_02006db0[];
extern u8 func_02006db4[];
extern u8 func_02006dc8[];
extern u8 func_02006ddc[];
extern u8 func_02006e20[];
extern u8 func_02006e34[];
extern u8 func_02006e44[];
extern u8 func_02008a38[];
extern u8 func_02008a74[];
extern u8 func_02008abc[];
extern u8 func_02008ac4[];
extern u8 func_02008acc[];
extern u8 func_02008adc[];
extern u8 func_02008aec[];
extern u8 func_02008af4[];
extern u8 func_02008b3c[];
extern u8 func_02008b48[];
extern u8 func_0200e5a4[];
extern u8 func_0200e70c[];
extern u8 func_0201eabc[];
extern u8 func_0201f5dc[];
extern u8 func_0201f5e0[];
extern u8 func_0201f63c[];
extern u8 func_0201f644[];
extern u8 func_0201f650[];
extern u8 func_0201f658[];
extern u8 func_0201f660[];
extern u8 func_0201f668[];
extern u8 func_0201f670[];
extern u8 func_0201fb7c[];
extern u8 func_0201fb80[];
extern u8 func_0201fb94[];
extern u8 func_0201fba4[];
extern u8 func_0207ae74[];
extern u8 func_0207ae78[];
extern u8 func_0207d39c[];
extern u8 func_0207d3b0[];

u32 data_021918f0[4]   = {(u32) &func_0207ae74, (u32) &func_0207d3b0, 0x00000000, 0x00000000};
u32 data_02191900[170] = {
    (u32) &func_0207ae78, (u32) &func_0207d39c, 0x00000000,           0x00000000,           (u32) &func_02004560,
    (u32) &func_02005330, 0x00000000,           0x00000000,           (u32) &func_02005ecc, (u32) &func_020068bc,
    (u32) &func_02006a48, (u32) &func_02006a34, (u32) &func_02006a1c, (u32) &func_02006a04, (u32) &func_020069ec,
    0x00000000,           0x00000000,           (u32) &func_02006e34, (u32) &func_02006e44, (u32) &func_020069d4,
    (u32) &func_020069cc, (u32) &func_020069c0, (u32) &func_020069b4, (u32) &func_020069ac, (u32) &func_020069a0,
    (u32) &func_02006994, (u32) &func_0200698c, 0x00000000,           0x00000000,           (u32) &func_0200453c,
    (u32) &func_020052f4, 0x00000000,           0x00000000,           (u32) &func_0201f5dc, (u32) &func_0201f5e0,
    (u32) &func_02004b6c, (u32) &func_0200525c, (u32) &func_02004bc0, 0x00000000,           0x00000000,
    (u32) &func_0201fba4, (u32) &func_0201fb94, 0x00000000,           0x00000000,           (u32) &func_020052f0,
    (u32) &func_020052bc, (u32) &func_02004b6c, (u32) &func_0200525c, (u32) &func_02004bc0, 0x00000000,
    0x00000000,           (u32) &func_0200538c, (u32) &func_0200537c, 0x00000000,           0x00000000,
    (u32) &func_020052d8, (u32) &func_020052dc, 0x00000000,           0x00000000,           (u32) &func_020068e4,
    (u32) &func_020068d0, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           (u32) &func_02001fa8, (u32) &func_02003f0c,
    (u32) &func_02003eb8, (u32) &func_02003ec0, (u32) &func_02003ec8, (u32) &func_02003ed8, (u32) &func_02003f60,
    (u32) &func_02003ee8, (u32) &func_02003f54, (u32) &func_02001fe8, 0x00000000,           0x00000000,
    (u32) &func_02003f08, (u32) &func_02003ef4, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           (u32) &func_0200e5a4, (u32) &func_0200e70c, (u32) &func_02006aa0, 0x00000000,
    0x00000000,           (u32) &func_02006960, (u32) &func_02006a70, (u32) &func_02006aa0, 0x00000000,
    0x00000000,           (u32) &func_0201fb7c, (u32) &func_0201fb80, (u32) &func_0201f670, (u32) &func_0201f668,
    (u32) &func_0201f660, (u32) &func_0201f658, (u32) &func_0201f650, (u32) &func_0201eabc, (u32) &func_0201f644,
    (u32) &func_0201f63c, 0x00000000,           0x00000000,           (u32) &func_02006a84, (u32) &func_02006a88,
    (u32) &func_020069d4, (u32) &func_020069cc, (u32) &func_020069c0, (u32) &func_020069b4, (u32) &func_020069ac,
    (u32) &func_020069a0, (u32) &func_02006994, (u32) &func_0200698c, 0x00000000,           0x00000000,
    (u32) &func_02008a74, (u32) &func_02008af4, (u32) &func_02008abc, (u32) &func_02008ac4, (u32) &func_02008acc,
    (u32) &func_02008adc, (u32) &func_02008aec, (u32) &func_02008b48, (u32) &func_02008b3c, (u32) &func_02008a38,
    0x00000000,           0x00000000,           (u32) &func_02006db0, (u32) &func_02006ddc, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           (u32) &func_02006dac,
    (u32) &func_02006dc8, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    (u32) &func_02006974, (u32) &func_02006db4, 0x00000001,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &func_02006d18, (u32) &func_02006e20, (u32) &func_02006aa0};
