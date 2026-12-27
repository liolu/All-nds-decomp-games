/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_020020dc[];
extern u8 func_02002128[];
extern u8 func_02002170[];
extern u8 func_02002198[];
extern u8 func_020021f4[];
extern u8 func_02002224[];
extern u8 func_020022b8[];
extern u8 func_02003ea0[];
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
extern u8 func_0200455c[];
extern u8 func_02004560[];
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_0200531c[];
extern u8 func_02005330[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_02005ecc[];
extern u8 func_020062f0[];
extern u8 func_020068bc[];
extern u8 func_020068d0[];
extern u8 func_020068e4[];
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
extern u8 func_02006a84[];
extern u8 func_02006a88[];
extern u8 func_02006dac[];
extern u8 func_02006db0[];
extern u8 func_02006dc8[];
extern u8 func_02006ddc[];
extern u8 func_02006e34[];
extern u8 func_02006e44[];
extern u8 func_020072b0[];
extern u8 func_02008a38[];
extern u8 func_02008a4c[];
extern u8 func_02008a74[];
extern u8 func_02008abc[];
extern u8 func_02008ac4[];
extern u8 func_02008acc[];
extern u8 func_02008adc[];
extern u8 func_02008aec[];
extern u8 func_02008af4[];
extern u8 func_02008b3c[];
extern u8 func_02008b48[];
extern u8 func_0200edb4[];
extern u8 func_0200edb8[];
extern u8 func_0200ef04[];
extern u8 func_0200f058[];
extern u8 func_0200f3b4[];
extern u8 func_0200f408[];
extern u8 func_0200f450[];
extern u8 func_020104c0[];
extern u8 func_020104d4[];
extern u8 func_020104dc[];
extern u8 func_020104e8[];
extern u8 func_020104f4[];
extern u8 func_020104fc[];
extern u8 func_02010508[];
extern u8 func_02010514[];
extern u8 func_0201051c[];
extern u8 func_020246e8[];

u32 data_02180724[8]   = {0x20202020, 0x00007325, 0xFFFF0000, 0x00000000, 0x00000002, 0x00000004, 0x00000000, 0x00000000};
u32 data_02180744[13]  = {(u32) &func_0200edb8,
                          (u32) &func_0200ef04,
                          (u32) &func_0200f058,
                          (u32) &func_0200f3b4,
                          (u32) &func_02002170,
                          (u32) &func_0200f408,
                          (u32) &func_0200f450,
                          (u32) &func_02002224,
                          (u32) &func_02003fa0,
                          (u32) &func_02003f98,
                          (u32) &func_020246e8,
                          0x00000000,
                          0x00000000};
u32 data_02180778[154] = {(u32) &func_0200edb4, (u32) &func_020104c0,
                          (u32) &func_0201051c, (u32) &func_02010514,
                          (u32) &func_02010508, (u32) &func_020104fc,
                          (u32) &func_020104f4, (u32) &func_020104e8,
                          (u32) &func_020104dc, (u32) &func_020104d4,
                          0x00000000,           0x00000000,
                          0x00000000,           (u32) &func_02003ea0,
                          (u32) &func_020020dc, (u32) &func_02002128,
                          (u32) &func_02002170, (u32) &func_02002198,
                          (u32) &func_020021f4, (u32) &func_02002224,
                          (u32) &func_02003fa0, (u32) &func_02003f98,
                          (u32) &func_020022b8, 0x00000000,
                          0x00000000,           (u32) &func_020062f0,
                          (u32) &func_02006a5c, 0x00000000,
                          0x00000000,           (u32) &func_02004560,
                          (u32) &func_02005330, 0x00000000,
                          0x00000000,           (u32) &func_02005ecc,
                          (u32) &func_020068bc, (u32) &func_02006a48,
                          (u32) &func_02006a34, (u32) &func_02006a1c,
                          (u32) &func_02006a04, (u32) &func_020069ec,
                          0x00000000,           0x00000000,
                          (u32) &func_02006e34, (u32) &func_02006e44,
                          (u32) &func_020069d4, (u32) &func_020069cc,
                          (u32) &func_020069c0, (u32) &func_020069b4,
                          (u32) &func_020069ac, (u32) &func_020069a0,
                          (u32) &func_02006994, (u32) &func_0200698c,
                          0x00000000,           0x00000000,
                          (u32) &func_0200455c, (u32) &func_0200531c,
                          0x00000000,           0x00000000,
                          (u32) &func_020072b0, (u32) &func_02008a4c,
                          0x00000000,           0x00000000,
                          (u32) &func_0200453c, (u32) &func_020052f4,
                          0x00000000,           0x00000000,
                          (u32) &func_020052f0, (u32) &func_020052bc,
                          (u32) &func_02004b6c, (u32) &func_0200525c,
                          (u32) &func_02004bc0, 0x00000000,
                          0x00000000,           (u32) &func_0200538c,
                          (u32) &func_0200537c, 0x00000000,
                          0x00000000,           (u32) &func_020052d8,
                          (u32) &func_020052dc, 0x00000000,
                          0x00000000,           (u32) &func_020068e4,
                          (u32) &func_020068d0, 0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02001fa8, (u32) &func_02003f0c,
                          (u32) &func_02003eb8, (u32) &func_02003ec0,
                          (u32) &func_02003ec8, (u32) &func_02003ed8,
                          (u32) &func_02003f60, (u32) &func_02003ee8,
                          (u32) &func_02003f54, (u32) &func_02001fe8,
                          0x00000000,           0x00000000,
                          (u32) &func_02003f08, (u32) &func_02003ef4,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006a84, (u32) &func_02006a88,
                          (u32) &func_020069d4, (u32) &func_020069cc,
                          (u32) &func_020069c0, (u32) &func_020069b4,
                          (u32) &func_020069ac, (u32) &func_020069a0,
                          (u32) &func_02006994, (u32) &func_0200698c,
                          0x00000000,           0x00000000,
                          (u32) &func_02008a74, (u32) &func_02008af4,
                          (u32) &func_02008abc, (u32) &func_02008ac4,
                          (u32) &func_02008acc, (u32) &func_02008adc,
                          (u32) &func_02008aec, (u32) &func_02008b48,
                          (u32) &func_02008b3c, (u32) &func_02008a38,
                          0x00000000,           0x00000000,
                          (u32) &func_02006db0, (u32) &func_02006ddc,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006dac, (u32) &func_02006dc8,
                          0x00000000,           0x00000000};
