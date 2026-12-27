/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02002068[];
extern u8 func_020020a8[];
extern u8 func_0200219c[];
extern u8 func_020021e8[];
extern u8 func_02002230[];
extern u8 func_02002258[];
extern u8 func_020022b4[];
extern u8 func_020022e4[];
extern u8 func_02002378[];
extern u8 func_02003f68[];
extern u8 func_02003f80[];
extern u8 func_02003f88[];
extern u8 func_02003f90[];
extern u8 func_02003fa0[];
extern u8 func_02003fb0[];
extern u8 func_02003fbc[];
extern u8 func_02003fd0[];
extern u8 func_02003fd4[];
extern u8 func_0200401c[];
extern u8 func_02004028[];
extern u8 func_02004060[];
extern u8 func_02004068[];
extern u8 func_02004600[];
extern u8 func_02004620[];
extern u8 func_02004624[];
extern u8 func_02004c24[];
extern u8 func_02004c78[];
extern u8 func_02005314[];
extern u8 func_02005374[];
extern u8 func_02005390[];
extern u8 func_02005394[];
extern u8 func_020053a8[];
extern u8 func_020053ac[];
extern u8 func_020053d4[];
extern u8 func_020053e8[];
extern u8 func_02005434[];
extern u8 func_02005444[];
extern u8 func_02005fa4[];
extern u8 func_020063c8[];
extern u8 func_02006994[];
extern u8 func_020069a8[];
extern u8 func_020069bc[];
extern u8 func_02006a64[];
extern u8 func_02006a6c[];
extern u8 func_02006a78[];
extern u8 func_02006a84[];
extern u8 func_02006a8c[];
extern u8 func_02006a98[];
extern u8 func_02006aa4[];
extern u8 func_02006aac[];
extern u8 func_02006ac4[];
extern u8 func_02006adc[];
extern u8 func_02006af4[];
extern u8 func_02006b0c[];
extern u8 func_02006b20[];
extern u8 func_02006b34[];
extern u8 func_02006b5c[];
extern u8 func_02006b60[];
extern u8 func_02006e84[];
extern u8 func_02006e88[];
extern u8 func_02006ea0[];
extern u8 func_02006eb4[];
extern u8 func_02006f0c[];
extern u8 func_02006f1c[];
extern u8 func_02007388[];
extern u8 func_02008c10[];
extern u8 func_02008c24[];
extern u8 func_02008c4c[];
extern u8 func_02008c94[];
extern u8 func_02008c9c[];
extern u8 func_02008ca4[];
extern u8 func_02008cb4[];
extern u8 func_02008cc4[];
extern u8 func_02008ccc[];
extern u8 func_02008d14[];
extern u8 func_02008d20[];
extern u8 func_0200efbc[];
extern u8 func_0200efc0[];
extern u8 func_0200f10c[];
extern u8 func_0200f260[];
extern u8 func_0200f5bc[];
extern u8 func_0200f610[];
extern u8 func_0200f658[];
extern u8 func_020106c8[];
extern u8 func_020106dc[];
extern u8 func_020106e4[];
extern u8 func_020106f0[];
extern u8 func_020106fc[];
extern u8 func_02010704[];
extern u8 func_02010710[];
extern u8 func_0201071c[];
extern u8 func_02010724[];
extern u8 func_0202533c[];

u32 data_02175e2c[8]   = {0x20202020, 0x00007325, 0xFFFF0000, 0x00000000, 0x00000002, 0x00000004, 0x00000000, 0x00000000};
u32 data_02175e4c[13]  = {(u32) &func_0200efc0,
                          (u32) &func_0200f10c,
                          (u32) &func_0200f260,
                          (u32) &func_0200f5bc,
                          (u32) &func_02002230,
                          (u32) &func_0200f610,
                          (u32) &func_0200f658,
                          (u32) &func_020022e4,
                          (u32) &func_02004068,
                          (u32) &func_02004060,
                          (u32) &func_0202533c,
                          0x00000000,
                          0x00000000};
u32 data_02175e80[154] = {(u32) &func_0200efbc, (u32) &func_020106c8,
                          (u32) &func_02010724, (u32) &func_0201071c,
                          (u32) &func_02010710, (u32) &func_02010704,
                          (u32) &func_020106fc, (u32) &func_020106f0,
                          (u32) &func_020106e4, (u32) &func_020106dc,
                          0x00000000,           0x00000000,
                          0x00000000,           (u32) &func_02003f68,
                          (u32) &func_0200219c, (u32) &func_020021e8,
                          (u32) &func_02002230, (u32) &func_02002258,
                          (u32) &func_020022b4, (u32) &func_020022e4,
                          (u32) &func_02004068, (u32) &func_02004060,
                          (u32) &func_02002378, 0x00000000,
                          0x00000000,           (u32) &func_020063c8,
                          (u32) &func_02006b34, 0x00000000,
                          0x00000000,           (u32) &func_02004624,
                          (u32) &func_020053e8, 0x00000000,
                          0x00000000,           (u32) &func_02005fa4,
                          (u32) &func_02006994, (u32) &func_02006b20,
                          (u32) &func_02006b0c, (u32) &func_02006af4,
                          (u32) &func_02006adc, (u32) &func_02006ac4,
                          0x00000000,           0x00000000,
                          (u32) &func_02006f0c, (u32) &func_02006f1c,
                          (u32) &func_02006aac, (u32) &func_02006aa4,
                          (u32) &func_02006a98, (u32) &func_02006a8c,
                          (u32) &func_02006a84, (u32) &func_02006a78,
                          (u32) &func_02006a6c, (u32) &func_02006a64,
                          0x00000000,           0x00000000,
                          (u32) &func_02004620, (u32) &func_020053d4,
                          0x00000000,           0x00000000,
                          (u32) &func_02007388, (u32) &func_02008c24,
                          0x00000000,           0x00000000,
                          (u32) &func_02004600, (u32) &func_020053ac,
                          0x00000000,           0x00000000,
                          (u32) &func_020053a8, (u32) &func_02005374,
                          (u32) &func_02004c24, (u32) &func_02005314,
                          (u32) &func_02004c78, 0x00000000,
                          0x00000000,           (u32) &func_02005444,
                          (u32) &func_02005434, 0x00000000,
                          0x00000000,           (u32) &func_02005390,
                          (u32) &func_02005394, 0x00000000,
                          0x00000000,           (u32) &func_020069bc,
                          (u32) &func_020069a8, 0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02002068, (u32) &func_02003fd4,
                          (u32) &func_02003f80, (u32) &func_02003f88,
                          (u32) &func_02003f90, (u32) &func_02003fa0,
                          (u32) &func_02004028, (u32) &func_02003fb0,
                          (u32) &func_0200401c, (u32) &func_020020a8,
                          0x00000000,           0x00000000,
                          (u32) &func_02003fd0, (u32) &func_02003fbc,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006b5c, (u32) &func_02006b60,
                          (u32) &func_02006aac, (u32) &func_02006aa4,
                          (u32) &func_02006a98, (u32) &func_02006a8c,
                          (u32) &func_02006a84, (u32) &func_02006a78,
                          (u32) &func_02006a6c, (u32) &func_02006a64,
                          0x00000000,           0x00000000,
                          (u32) &func_02008c4c, (u32) &func_02008ccc,
                          (u32) &func_02008c94, (u32) &func_02008c9c,
                          (u32) &func_02008ca4, (u32) &func_02008cb4,
                          (u32) &func_02008cc4, (u32) &func_02008d20,
                          (u32) &func_02008d14, (u32) &func_02008c10,
                          0x00000000,           0x00000000,
                          (u32) &func_02006e88, (u32) &func_02006eb4,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006e84, (u32) &func_02006ea0,
                          0x00000000,           0x00000000};
