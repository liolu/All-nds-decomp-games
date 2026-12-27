/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0218205c[];
extern u8 data_02182064[];
extern u8 data_0218206c[];
extern u8 data_02182074[];
extern u8 data_0218207c[];
extern u8 data_02182084[];
extern u8 data_0218208c[];
extern u8 data_02182094[];
extern u8 data_0218209c[];
extern u8 data_021820a4[];
extern u8 data_021820ac[];
extern u8 data_021820b4[];
extern u8 data_021820bc[];
extern u8 data_021820c4[];
extern u8 data_021820cc[];
extern u8 data_021820d4[];
extern u8 data_021820dc[];
extern u8 data_021820e4[];
extern u8 data_021820ec[];
extern u8 data_021820f4[];
extern u8 data_021820fc[];
extern u8 data_02182104[];
extern u8 data_0218210c[];
extern u8 data_02182114[];
extern u8 data_0218211c[];
extern u8 data_02182124[];
extern u8 data_0218212c[];
extern u8 data_02182134[];
extern u8 data_0218213c[];
extern u8 data_02182144[];
extern u8 data_0218214c[];
extern u8 data_02182154[];
extern u8 data_0218215c[];
extern u8 data_02182164[];
extern u8 data_02182170[];
extern u8 data_0218217c[];
extern u8 data_02182188[];
extern u8 data_02182194[];
extern u8 data_021821a0[];
extern u8 data_021821ac[];
extern u8 data_021821b8[];
extern u8 data_021821c4[];
extern u8 data_021821d0[];
extern u8 data_021821dc[];
extern u8 data_021821e8[];
extern u8 func_02002068[];
extern u8 func_020020a8[];
extern u8 func_02002230[];
extern u8 func_020022e4[];
extern u8 func_02003f80[];
extern u8 func_02003f88[];
extern u8 func_02003f90[];
extern u8 func_02003fa0[];
extern u8 func_02003fb0[];
extern u8 func_02003fd4[];
extern u8 func_0200401c[];
extern u8 func_02004028[];
extern u8 func_02004060[];
extern u8 func_02004068[];
extern u8 func_02004600[];
extern u8 func_02004c24[];
extern u8 func_02004c78[];
extern u8 func_02005314[];
extern u8 func_02005374[];
extern u8 func_02005390[];
extern u8 func_02005394[];
extern u8 func_020053a8[];
extern u8 func_020053ac[];
extern u8 func_02005434[];
extern u8 func_02005444[];
extern u8 func_020063c8[];
extern u8 func_02006b34[];
extern u8 func_02008c10[];
extern u8 func_02008c4c[];
extern u8 func_02008c94[];
extern u8 func_02008c9c[];
extern u8 func_02008ca4[];
extern u8 func_02008cb4[];
extern u8 func_02008cc4[];
extern u8 func_02008ccc[];
extern u8 func_02008d14[];
extern u8 func_02008d20[];
extern u8 func_02018908[];
extern u8 func_020513d4[];
extern u8 func_0205147c[];
extern u8 func_0205152c[];
extern u8 func_02051710[];
extern u8 func_02051740[];
extern u8 func_0205175c[];

u32 data_02181e9c[7]  = {0x736F4ED4, 0x6D657620, 0x0021736F, 0xFFFF0000, 0x00000004, 0x00000002, 0x00000000};
u32 data_02181eb8[47] = {(u32) &data_02182064,
                         (u32) &data_0218206c,
                         (u32) &data_02182094,
                         (u32) &data_0218217c,
                         (u32) &data_0218208c,
                         (u32) &data_0218213c,
                         (u32) &data_02182188,
                         (u32) &data_0218214c,
                         (u32) &data_02182194,
                         (u32) &data_021820e4,
                         (u32) &data_021820f4,
                         (u32) &data_021820ec,
                         (u32) &data_02182104,
                         (u32) &data_021820a4,
                         (u32) &data_021821a0,
                         (u32) &data_02182124,
                         (u32) &data_021820ac,
                         (u32) &data_021820b4,
                         (u32) &data_02182074,
                         (u32) &data_0218205c,
                         (u32) &data_021820bc,
                         (u32) &data_021820cc,
                         (u32) &data_0218207c,
                         (u32) &data_021821e8,
                         (u32) &data_02182134,
                         (u32) &data_021820dc,
                         (u32) &data_02182144,
                         (u32) &data_02182154,
                         (u32) &data_021820fc,
                         (u32) &data_0218210c,
                         (u32) &data_0218215c,
                         (u32) &data_0218211c,
                         (u32) &data_021821ac,
                         (u32) &data_021821dc,
                         (u32) &data_0218212c,
                         (u32) &data_021820d4,
                         (u32) &data_021821c4,
                         (u32) &data_0218209c,
                         (u32) &data_02182114,
                         (u32) &data_02182164,
                         (u32) &data_02182084,
                         (u32) &data_02182170,
                         (u32) &data_021821d0,
                         (u32) &data_021820c4,
                         (u32) &data_021821b8,
                         0x00000000,
                         0x00000000};
u32 data_02181f74[58] = {
    (u32) &func_020513d4, (u32) &func_0205147c, (u32) &func_0205152c, (u32) &func_02051710, (u32) &func_02002230,
    (u32) &func_02051740, (u32) &func_0205175c, (u32) &func_020022e4, (u32) &func_02004068, (u32) &func_02004060,
    (u32) &func_02018908, 0x00000000,           0x00000000,           (u32) &func_020063c8, (u32) &func_02006b34,
    0x00000000,           0x00000000,           (u32) &func_02004600, (u32) &func_020053ac, 0x00000000,
    0x00000000,           (u32) &func_020053a8, (u32) &func_02005374, (u32) &func_02004c24, (u32) &func_02005314,
    (u32) &func_02004c78, 0x00000000,           0x00000000,           (u32) &func_02005444, (u32) &func_02005434,
    0x00000000,           0x00000000,           (u32) &func_02005390, (u32) &func_02005394, 0x00000000,
    0x00000000,           (u32) &func_02002068, (u32) &func_02003fd4, (u32) &func_02003f80, (u32) &func_02003f88,
    (u32) &func_02003f90, (u32) &func_02003fa0, (u32) &func_02004028, (u32) &func_02003fb0, (u32) &func_0200401c,
    (u32) &func_020020a8, 0x00000000,           0x00000000,           (u32) &func_02008c4c, (u32) &func_02008ccc,
    (u32) &func_02008c94, (u32) &func_02008c9c, (u32) &func_02008ca4, (u32) &func_02008cb4, (u32) &func_02008cc4,
    (u32) &func_02008d20, (u32) &func_02008d14, (u32) &func_02008c10};
