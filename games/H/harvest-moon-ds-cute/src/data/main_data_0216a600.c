/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02002298[];
extern u8 func_020022d8[];
extern u8 func_020023cc[];
extern u8 func_02002418[];
extern u8 func_02002460[];
extern u8 func_02002488[];
extern u8 func_020024e4[];
extern u8 func_02002514[];
extern u8 func_020025a8[];
extern u8 func_020041f8[];
extern u8 func_020043e8[];
extern u8 func_020043f0[];
extern u8 func_020043f8[];
extern u8 func_02004408[];
extern u8 func_02004418[];
extern u8 func_02004424[];
extern u8 func_02004438[];
extern u8 func_0200443c[];
extern u8 func_02004484[];
extern u8 func_02004490[];
extern u8 func_020044c8[];
extern u8 func_020044d0[];
extern u8 func_02004a68[];
extern u8 func_02004a88[];
extern u8 func_02004a8c[];
extern u8 func_020050bc[];
extern u8 func_02005110[];
extern u8 func_020057d4[];
extern u8 func_02005834[];
extern u8 func_02005850[];
extern u8 func_02005854[];
extern u8 func_02005868[];
extern u8 func_0200586c[];
extern u8 func_02005894[];
extern u8 func_020058a8[];
extern u8 func_020058f4[];
extern u8 func_02005904[];
extern u8 func_0200638c[];
extern u8 func_02006794[];
extern u8 func_02006cd4[];
extern u8 func_02006ce8[];
extern u8 func_02006cfc[];
extern u8 func_02006da4[];
extern u8 func_02006dac[];
extern u8 func_02006db8[];
extern u8 func_02006dc4[];
extern u8 func_02006dcc[];
extern u8 func_02006dd8[];
extern u8 func_02006de4[];
extern u8 func_02006dec[];
extern u8 func_02006e04[];
extern u8 func_02006e1c[];
extern u8 func_02006e34[];
extern u8 func_02006e4c[];
extern u8 func_02006e60[];
extern u8 func_02006e74[];
extern u8 func_02006e9c[];
extern u8 func_02006ea0[];
extern u8 func_020071c4[];
extern u8 func_020071c8[];
extern u8 func_020071e0[];
extern u8 func_020071f4[];
extern u8 func_0200724c[];
extern u8 func_0200725c[];
extern u8 func_020076c8[];
extern u8 func_02008e54[];
extern u8 func_02008e68[];
extern u8 func_02008e90[];
extern u8 func_02008ed8[];
extern u8 func_02008ee0[];
extern u8 func_02008ee8[];
extern u8 func_02008ef8[];
extern u8 func_02008f08[];
extern u8 func_02008f10[];
extern u8 func_02008f58[];
extern u8 func_02008f64[];
extern u8 func_0200df7c[];
extern u8 func_0200df80[];
extern u8 func_0200e0cc[];
extern u8 func_0200e220[];
extern u8 func_0200e57c[];
extern u8 func_0200e5d0[];
extern u8 func_0200e618[];
extern u8 func_0200f5a0[];
extern u8 func_0200f5b4[];
extern u8 func_0200f5bc[];
extern u8 func_0200f5c8[];
extern u8 func_0200f5d4[];
extern u8 func_0200f5dc[];
extern u8 func_0200f5e8[];
extern u8 func_0200f5f4[];
extern u8 func_0200f5fc[];
extern u8 func_0201e3c0[];

u32 data_0216a600[8]   = {0x20202020, 0x00007325, 0xFFFF0000, 0x00000000, 0x00000002, 0x00000004, 0x00000000, 0x00000000};
u32 data_0216a620[13]  = {(u32) &func_0200df80,
                          (u32) &func_0200e0cc,
                          (u32) &func_0200e220,
                          (u32) &func_0200e57c,
                          (u32) &func_02002460,
                          (u32) &func_0200e5d0,
                          (u32) &func_0200e618,
                          (u32) &func_02002514,
                          (u32) &func_020044d0,
                          (u32) &func_020044c8,
                          (u32) &func_0201e3c0,
                          0x00000000,
                          0x00000000};
u32 data_0216a654[154] = {(u32) &func_0200df7c, (u32) &func_0200f5a0,
                          (u32) &func_0200f5fc, (u32) &func_0200f5f4,
                          (u32) &func_0200f5e8, (u32) &func_0200f5dc,
                          (u32) &func_0200f5d4, (u32) &func_0200f5c8,
                          (u32) &func_0200f5bc, (u32) &func_0200f5b4,
                          0x00000000,           0x00000000,
                          0x00000000,           (u32) &func_020041f8,
                          (u32) &func_020023cc, (u32) &func_02002418,
                          (u32) &func_02002460, (u32) &func_02002488,
                          (u32) &func_020024e4, (u32) &func_02002514,
                          (u32) &func_020044d0, (u32) &func_020044c8,
                          (u32) &func_020025a8, 0x00000000,
                          0x00000000,           (u32) &func_02006794,
                          (u32) &func_02006e74, 0x00000000,
                          0x00000000,           (u32) &func_02004a8c,
                          (u32) &func_020058a8, 0x00000000,
                          0x00000000,           (u32) &func_0200638c,
                          (u32) &func_02006cd4, (u32) &func_02006e60,
                          (u32) &func_02006e4c, (u32) &func_02006e34,
                          (u32) &func_02006e1c, (u32) &func_02006e04,
                          0x00000000,           0x00000000,
                          (u32) &func_0200724c, (u32) &func_0200725c,
                          (u32) &func_02006dec, (u32) &func_02006de4,
                          (u32) &func_02006dd8, (u32) &func_02006dcc,
                          (u32) &func_02006dc4, (u32) &func_02006db8,
                          (u32) &func_02006dac, (u32) &func_02006da4,
                          0x00000000,           0x00000000,
                          (u32) &func_02004a88, (u32) &func_02005894,
                          0x00000000,           0x00000000,
                          (u32) &func_020076c8, (u32) &func_02008e68,
                          0x00000000,           0x00000000,
                          (u32) &func_02004a68, (u32) &func_0200586c,
                          0x00000000,           0x00000000,
                          (u32) &func_02005868, (u32) &func_02005834,
                          (u32) &func_020050bc, (u32) &func_020057d4,
                          (u32) &func_02005110, 0x00000000,
                          0x00000000,           (u32) &func_02005904,
                          (u32) &func_020058f4, 0x00000000,
                          0x00000000,           (u32) &func_02005850,
                          (u32) &func_02005854, 0x00000000,
                          0x00000000,           (u32) &func_02006cfc,
                          (u32) &func_02006ce8, 0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02002298, (u32) &func_0200443c,
                          (u32) &func_020043e8, (u32) &func_020043f0,
                          (u32) &func_020043f8, (u32) &func_02004408,
                          (u32) &func_02004490, (u32) &func_02004418,
                          (u32) &func_02004484, (u32) &func_020022d8,
                          0x00000000,           0x00000000,
                          (u32) &func_02004438, (u32) &func_02004424,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_02006e9c, (u32) &func_02006ea0,
                          (u32) &func_02006dec, (u32) &func_02006de4,
                          (u32) &func_02006dd8, (u32) &func_02006dcc,
                          (u32) &func_02006dc4, (u32) &func_02006db8,
                          (u32) &func_02006dac, (u32) &func_02006da4,
                          0x00000000,           0x00000000,
                          (u32) &func_02008e90, (u32) &func_02008f10,
                          (u32) &func_02008ed8, (u32) &func_02008ee0,
                          (u32) &func_02008ee8, (u32) &func_02008ef8,
                          (u32) &func_02008f08, (u32) &func_02008f64,
                          (u32) &func_02008f58, (u32) &func_02008e54,
                          0x00000000,           0x00000000,
                          (u32) &func_020071c8, (u32) &func_020071f4,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          0x00000000,           0x00000000,
                          (u32) &func_020071c4, (u32) &func_020071e0,
                          0x00000000,           0x00000000};
