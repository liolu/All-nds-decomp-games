/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216f0e8[];
extern u8 data_0216f0f8[];
extern u8 data_0216f100[];
extern u8 data_0216f108[];
extern u8 data_0216f110[];
extern u8 data_0216f11c[];
extern u8 func_02002298[];
extern u8 func_020022d8[];
extern u8 func_02002460[];
extern u8 func_02002514[];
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
extern u8 func_020050bc[];
extern u8 func_02005110[];
extern u8 func_020057d0[];
extern u8 func_020057d4[];
extern u8 func_02005834[];
extern u8 func_02005850[];
extern u8 func_02005854[];
extern u8 func_02005868[];
extern u8 func_0200586c[];
extern u8 func_020058e0[];
extern u8 func_020058f4[];
extern u8 func_02005904[];
extern u8 func_0200638c[];
extern u8 func_02006794[];
extern u8 func_02006cd4[];
extern u8 func_02006ce8[];
extern u8 func_02006cfc[];
extern u8 func_02006d78[];
extern u8 func_02006d8c[];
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
extern u8 func_02006e88[];
extern u8 func_02006e9c[];
extern u8 func_02006ea0[];
extern u8 func_02006eb8[];
extern u8 func_02007130[];
extern u8 func_020071c4[];
extern u8 func_020071c8[];
extern u8 func_020071cc[];
extern u8 func_020071e0[];
extern u8 func_020071f4[];
extern u8 func_02007238[];
extern u8 func_0200724c[];
extern u8 func_0200725c[];
extern u8 func_0200d76c[];
extern u8 func_0200d8d4[];
extern u8 func_0201253c[];
extern u8 func_02012d0c[];
extern u8 func_02012d2c[];
extern u8 func_02013340[];
extern u8 func_02013354[];
extern u8 func_02013380[];
extern u8 func_02013388[];
extern u8 func_02013394[];
extern u8 func_020133a0[];
extern u8 func_020133a8[];
extern u8 func_020133b0[];
extern u8 func_020133b8[];
extern u8 func_020133c0[];
extern u8 func_020133c8[];
extern u8 func_020133d0[];
extern u8 func_020133dc[];
extern u8 func_020133e4[];
extern u8 func_020133ec[];
extern u8 func_020133f4[];
extern u8 func_020133fc[];
extern u8 func_02013418[];
extern u8 func_02013430[];
extern u8 func_02013448[];
extern u8 func_02013460[];
extern u8 func_02013474[];
extern u8 func_020134b0[];
extern u8 func_020134b4[];
extern u8 func_020134e8[];
extern u8 func_020134f8[];
extern u8 func_02013a74[];
extern u8 func_0202c990[];
extern u8 func_0202cc88[];
extern u8 func_0202cf90[];
extern u8 func_0202d20c[];
extern u8 func_0202d354[];
extern u8 func_0202d3c0[];
extern u8 func_0202d7fc[];
extern u8 func_0202da34[];
extern u8 func_0202da48[];
extern u8 func_0202da98[];

u32 data_0216eda0[3]  = {0x003F3F3F, 0x00000004, 0x00000002};
u32 data_0216edac[12] = {(u32) &data_0216f0e8, (u32) &data_0216f0f8, (u32) &data_0216f100, (u32) &data_0216f108,
                         (u32) &data_0216f110, (u32) &data_0216f11c, 0x00000000,           0x00000000,
                         (u32) &func_020057d0, (u32) &func_020058e0, 0x00000000,           0x00000000};
u32 data_0216eddc[15] = {
    (u32) &func_0202da48, (u32) &func_0202da98, (u32) &func_0202cf90, (u32) &func_0202d20c, (u32) &func_02002460,
    (u32) &func_0202d354, (u32) &func_0202d3c0, (u32) &func_02002514, (u32) &func_020044d0, (u32) &func_020044c8,
    (u32) &func_02013a74, (u32) &func_0202d7fc, (u32) &func_0202cc88, 0x00000000,           0x00000000};
u32 data_0216ee18[180] = {
    (u32) &func_0202c990, (u32) &func_0202da34, 0x00000000,           0x00000000,           (u32) &func_02012d0c,
    (u32) &func_02013340, (u32) &func_02013474, (u32) &func_02013460, (u32) &func_02013448, (u32) &func_02013430,
    (u32) &func_02013418, 0x00000000,           0x00000000,           (u32) &func_020134e8, (u32) &func_020134f8,
    (u32) &func_020133fc, (u32) &func_020133f4, (u32) &func_020133ec, (u32) &func_020133e4, (u32) &func_020133dc,
    (u32) &func_02012d2c, (u32) &func_020133d0, (u32) &func_020133c8, 0x00000000,           0x00000000,
    (u32) &func_0201253c, (u32) &func_02013354, (u32) &func_020133c0, (u32) &func_020133b8, (u32) &func_020133b0,
    (u32) &func_020133a8, (u32) &func_020133a0, (u32) &func_02013394, (u32) &func_02013388, (u32) &func_02013380,
    0x00000000,           0x00000000,           (u32) &func_02006794, (u32) &func_02006e74, 0x00000000,
    0x00000000,           (u32) &func_0200638c, (u32) &func_02006cd4, (u32) &func_02006e60, (u32) &func_02006e4c,
    (u32) &func_02006e34, (u32) &func_02006e1c, (u32) &func_02006e04, 0x00000000,           0x00000000,
    (u32) &func_0200724c, (u32) &func_0200725c, (u32) &func_02006dec, (u32) &func_02006de4, (u32) &func_02006dd8,
    (u32) &func_02006dcc, (u32) &func_02006dc4, (u32) &func_02006db8, (u32) &func_02006dac, (u32) &func_02006da4,
    0x00000000,           0x00000000,           (u32) &func_02002298, (u32) &func_0200443c, (u32) &func_020043e8,
    (u32) &func_020043f0, (u32) &func_020043f8, (u32) &func_02004408, (u32) &func_02004490, (u32) &func_02004418,
    (u32) &func_02004484, (u32) &func_020022d8, 0x00000000,           0x00000000,           (u32) &func_02004438,
    (u32) &func_02004424, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           (u32) &func_02004a68, (u32) &func_0200586c, 0x00000000,           0x00000000,
    (u32) &func_02005868, (u32) &func_02005834, (u32) &func_020050bc, (u32) &func_020057d4, (u32) &func_02005110,
    0x00000000,           0x00000000,           (u32) &func_02005904, (u32) &func_020058f4, 0x00000000,
    0x00000000,           (u32) &func_02005850, (u32) &func_02005854, 0x00000000,           0x00000000,
    (u32) &func_02006cfc, (u32) &func_02006ce8, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           (u32) &func_0200d76c, (u32) &func_0200d8d4,
    (u32) &func_02006eb8, 0x00000000,           0x00000000,           (u32) &func_02006d78, (u32) &func_02006e88,
    (u32) &func_02006eb8, 0x00000000,           0x00000000,           (u32) &func_020134b0, (u32) &func_020134b4,
    (u32) &func_020133fc, (u32) &func_020133f4, (u32) &func_020133ec, (u32) &func_020133e4, (u32) &func_020133dc,
    (u32) &func_02012d2c, (u32) &func_020133d0, (u32) &func_020133c8, 0x00000000,           0x00000000,
    (u32) &func_02006e9c, (u32) &func_02006ea0, (u32) &func_02006dec, (u32) &func_02006de4, (u32) &func_02006dd8,
    (u32) &func_02006dcc, (u32) &func_02006dc4, (u32) &func_02006db8, (u32) &func_02006dac, (u32) &func_02006da4,
    0x00000000,           0x00000000,           (u32) &func_020071c8, (u32) &func_020071f4, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           (u32) &func_020071c4,
    (u32) &func_020071e0, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    (u32) &func_02006d8c, (u32) &func_020071cc, 0x00000001,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &func_02007130, (u32) &func_02007238, (u32) &func_02006eb8};
