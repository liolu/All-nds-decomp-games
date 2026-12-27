/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02002514[];
extern u8 func_020044c8[];
extern u8 func_020044d0[];
extern u8 func_020057d0[];
extern u8 func_020058e0[];
extern u8 func_0200638c[];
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
extern u8 func_02006e9c[];
extern u8 func_02006ea0[];
extern u8 func_020071c4[];
extern u8 func_020071c8[];
extern u8 func_020071e0[];
extern u8 func_020071f4[];
extern u8 func_0200724c[];
extern u8 func_0200725c[];
extern u8 func_0200c330[];
extern u8 func_02011c8c[];
extern u8 func_02011cb8[];
extern u8 func_02011d18[];
extern u8 func_02011d60[];
extern u8 func_02011d74[];
extern u8 func_02011d80[];
extern u8 func_02011da4[];
extern u8 func_02011e90[];
extern u8 func_02011edc[];
extern u8 func_02011f7c[];
extern u8 func_02011fc4[];
extern u8 func_02011fd0[];
extern u8 func_02011fe4[];
extern u8 func_02012008[];

u32 data_0216af68[5]  = {0x00000000, 0x00000004, 0x00000002, 0x00000000, 0x00000000};
u32 data_0216af7c[75] = {
    (u32) &func_02011c8c, (u32) &func_02011cb8, (u32) &func_02011d18, (u32) &func_02011d60, (u32) &func_02011d74,
    (u32) &func_02011d80, (u32) &func_02011da4, (u32) &func_02002514, (u32) &func_020044d0, (u32) &func_020044c8,
    (u32) &func_0200c330, 0x00000000,           0x00000000,           (u32) &func_0200638c, (u32) &func_02006cd4,
    (u32) &func_02006e60, (u32) &func_02006e4c, (u32) &func_02006e34, (u32) &func_02006e1c, (u32) &func_02006e04,
    0x00000000,           0x00000000,           (u32) &func_0200724c, (u32) &func_0200725c, (u32) &func_02006dec,
    (u32) &func_02006de4, (u32) &func_02006dd8, (u32) &func_02006dcc, (u32) &func_02006dc4, (u32) &func_02006db8,
    (u32) &func_02006dac, (u32) &func_02006da4, 0x00000000,           0x00000000,           (u32) &func_02006cfc,
    (u32) &func_02006ce8, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           (u32) &func_02006e9c, (u32) &func_02006ea0,
    (u32) &func_02006dec, (u32) &func_02006de4, (u32) &func_02006dd8, (u32) &func_02006dcc, (u32) &func_02006dc4,
    (u32) &func_02006db8, (u32) &func_02006dac, (u32) &func_02006da4, 0x00000000,           0x00000000,
    (u32) &func_020071c8, (u32) &func_020071f4, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &func_020071c4, (u32) &func_020071e0, 0x00000000,
    0x00000000,           0x00000004,           0x00000002,           0x00000000,           0x00000000};
u32 data_0216b0a8[83] = {(u32) &func_02011e90,
                         (u32) &func_02011edc,
                         (u32) &func_02011f7c,
                         (u32) &func_02011fc4,
                         (u32) &func_02011fd0,
                         (u32) &func_02011fe4,
                         (u32) &func_02012008,
                         (u32) &func_02002514,
                         (u32) &func_020044d0,
                         (u32) &func_020044c8,
                         (u32) &func_0200c330,
                         0x00000000,
                         0x00000000,
                         (u32) &func_0200638c,
                         (u32) &func_02006cd4,
                         (u32) &func_02006e60,
                         (u32) &func_02006e4c,
                         (u32) &func_02006e34,
                         (u32) &func_02006e1c,
                         (u32) &func_02006e04,
                         0x00000000,
                         0x00000000,
                         (u32) &func_0200724c,
                         (u32) &func_0200725c,
                         (u32) &func_02006dec,
                         (u32) &func_02006de4,
                         (u32) &func_02006dd8,
                         (u32) &func_02006dcc,
                         (u32) &func_02006dc4,
                         (u32) &func_02006db8,
                         (u32) &func_02006dac,
                         (u32) &func_02006da4,
                         0x00000000,
                         0x00000000,
                         (u32) &func_02006cfc,
                         (u32) &func_02006ce8,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         (u32) &func_02006e9c,
                         (u32) &func_02006ea0,
                         (u32) &func_02006dec,
                         (u32) &func_02006de4,
                         (u32) &func_02006dd8,
                         (u32) &func_02006dcc,
                         (u32) &func_02006dc4,
                         (u32) &func_02006db8,
                         (u32) &func_02006dac,
                         (u32) &func_02006da4,
                         0x00000000,
                         0x00000000,
                         (u32) &func_020071c8,
                         (u32) &func_020071f4,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         (u32) &func_020071c4,
                         (u32) &func_020071e0,
                         0x00000000,
                         0x00000000,
                         0xFFFF0000,
                         0x00000002,
                         0x00000011,
                         0x00000000,
                         0x00000000,
                         0x00000004,
                         0x00000000,
                         0x00000000,
                         (u32) &func_020057d0,
                         (u32) &func_020058e0,
                         0x00000000,
                         0x00000000};
