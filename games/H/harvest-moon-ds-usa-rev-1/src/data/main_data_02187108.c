/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02187510[];
extern u8 data_02187530[];
extern u8 data_0218753c[];
extern u8 data_02187544[];
extern u8 data_0218754c[];
extern u8 data_02187558[];
extern u8 data_02187564[];
extern u8 data_02187568[];
extern u8 data_02187578[];
extern u8 data_02187580[];
extern u8 data_02187588[];
extern u8 data_02187594[];
extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_02002170[];
extern u8 func_02002224[];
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
extern u8 func_02003f98[];
extern u8 func_02003fa0[];
extern u8 func_0200453c[];
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_02005258[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_02005368[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_02005ecc[];
extern u8 func_020062f0[];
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
extern u8 func_02006a5c[];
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
extern u8 func_0200e5a4[];
extern u8 func_0200e70c[];
extern u8 func_02017d14[];
extern u8 func_0201b404[];
extern u8 func_0201ea9c[];
extern u8 func_0201eabc[];
extern u8 func_0201f5b4[];
extern u8 func_0201f5c8[];
extern u8 func_0201f5f4[];
extern u8 func_0201f5fc[];
extern u8 func_0201f608[];
extern u8 func_0201f614[];
extern u8 func_0201f61c[];
extern u8 func_0201f624[];
extern u8 func_0201f62c[];
extern u8 func_0201f634[];
extern u8 func_0201f63c[];
extern u8 func_0201f644[];
extern u8 func_0201f650[];
extern u8 func_0201f658[];
extern u8 func_0201f660[];
extern u8 func_0201f668[];
extern u8 func_0201f670[];
extern u8 func_0201fae4[];
extern u8 func_0201fafc[];
extern u8 func_0201fb14[];
extern u8 func_0201fb2c[];
extern u8 func_0201fb40[];
extern u8 func_0201fb7c[];
extern u8 func_0201fb80[];
extern u8 func_0201fbb4[];
extern u8 func_0201fbc4[];
extern u8 func_0203549c[];
extern u8 func_02035794[];
extern u8 func_02035c9c[];
extern u8 func_02035f18[];
extern u8 func_02036060[];
extern u8 func_020360cc[];
extern u8 func_02036508[];
extern u8 func_02036740[];
extern u8 func_02036754[];
extern u8 func_020367a4[];

u32 data_02187108[6]  = {(u32) &data_02187530, (u32) &data_0218753c, (u32) &data_02187544,
                         (u32) &data_0218754c, (u32) &data_02187558, (u32) &data_02187564};
u32 data_02187120[12] = {(u32) &data_02187568, (u32) &data_02187578, (u32) &data_02187580, (u32) &data_02187510,
                         (u32) &data_02187588, (u32) &data_02187594, 0x00000000,           0x00000000,
                         (u32) &func_02005258, (u32) &func_02005368, 0x00000000,           0x00000000};
u32 data_02187150[15] = {
    (u32) &func_02036754, (u32) &func_020367a4, (u32) &func_02035c9c, (u32) &func_02035f18, (u32) &func_02002170,
    (u32) &func_02036060, (u32) &func_020360cc, (u32) &func_02002224, (u32) &func_02003fa0, (u32) &func_02003f98,
    (u32) &func_02017d14, (u32) &func_02036508, (u32) &func_02035794, 0x00000000,           0x00000000};
u32 data_0218718c[180] = {
    (u32) &func_0203549c, (u32) &func_02036740, 0x00000000,           0x00000000,           (u32) &func_0201ea9c,
    (u32) &func_0201f5b4, (u32) &func_0201fb40, (u32) &func_0201fb2c, (u32) &func_0201fb14, (u32) &func_0201fafc,
    (u32) &func_0201fae4, 0x00000000,           0x00000000,           (u32) &func_0201fbb4, (u32) &func_0201fbc4,
    (u32) &func_0201f670, (u32) &func_0201f668, (u32) &func_0201f660, (u32) &func_0201f658, (u32) &func_0201f650,
    (u32) &func_0201eabc, (u32) &func_0201f644, (u32) &func_0201f63c, 0x00000000,           0x00000000,
    (u32) &func_0201b404, (u32) &func_0201f5c8, (u32) &func_0201f634, (u32) &func_0201f62c, (u32) &func_0201f624,
    (u32) &func_0201f61c, (u32) &func_0201f614, (u32) &func_0201f608, (u32) &func_0201f5fc, (u32) &func_0201f5f4,
    0x00000000,           0x00000000,           (u32) &func_020062f0, (u32) &func_02006a5c, 0x00000000,
    0x00000000,           (u32) &func_02005ecc, (u32) &func_020068bc, (u32) &func_02006a48, (u32) &func_02006a34,
    (u32) &func_02006a1c, (u32) &func_02006a04, (u32) &func_020069ec, 0x00000000,           0x00000000,
    (u32) &func_02006e34, (u32) &func_02006e44, (u32) &func_020069d4, (u32) &func_020069cc, (u32) &func_020069c0,
    (u32) &func_020069b4, (u32) &func_020069ac, (u32) &func_020069a0, (u32) &func_02006994, (u32) &func_0200698c,
    0x00000000,           0x00000000,           (u32) &func_02001fa8, (u32) &func_02003f0c, (u32) &func_02003eb8,
    (u32) &func_02003ec0, (u32) &func_02003ec8, (u32) &func_02003ed8, (u32) &func_02003f60, (u32) &func_02003ee8,
    (u32) &func_02003f54, (u32) &func_02001fe8, 0x00000000,           0x00000000,           (u32) &func_02003f08,
    (u32) &func_02003ef4, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           (u32) &func_0200453c, (u32) &func_020052f4, 0x00000000,           0x00000000,
    (u32) &func_020052f0, (u32) &func_020052bc, (u32) &func_02004b6c, (u32) &func_0200525c, (u32) &func_02004bc0,
    0x00000000,           0x00000000,           (u32) &func_0200538c, (u32) &func_0200537c, 0x00000000,
    0x00000000,           (u32) &func_020052d8, (u32) &func_020052dc, 0x00000000,           0x00000000,
    (u32) &func_020068e4, (u32) &func_020068d0, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           (u32) &func_0200e5a4, (u32) &func_0200e70c,
    (u32) &func_02006aa0, 0x00000000,           0x00000000,           (u32) &func_02006960, (u32) &func_02006a70,
    (u32) &func_02006aa0, 0x00000000,           0x00000000,           (u32) &func_0201fb7c, (u32) &func_0201fb80,
    (u32) &func_0201f670, (u32) &func_0201f668, (u32) &func_0201f660, (u32) &func_0201f658, (u32) &func_0201f650,
    (u32) &func_0201eabc, (u32) &func_0201f644, (u32) &func_0201f63c, 0x00000000,           0x00000000,
    (u32) &func_02006a84, (u32) &func_02006a88, (u32) &func_020069d4, (u32) &func_020069cc, (u32) &func_020069c0,
    (u32) &func_020069b4, (u32) &func_020069ac, (u32) &func_020069a0, (u32) &func_02006994, (u32) &func_0200698c,
    0x00000000,           0x00000000,           (u32) &func_02006db0, (u32) &func_02006ddc, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           (u32) &func_02006dac,
    (u32) &func_02006dc8, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    (u32) &func_02006974, (u32) &func_02006db4, 0x00000001,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &func_02006d18, (u32) &func_02006e20, (u32) &func_02006aa0};
