/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e035c[];
extern u8 data_020e7df0[];
extern u8 func_0200ac08[];
extern u8 func_0207e09c[];
extern u8 func_0207e4d8[];
extern u8 func_0207e668[];
extern u8 func_02081c3c[];
extern u8 func_02084400[];
extern u8 func_02084b88[];
extern u8 func_02084c24[];
extern u8 func_02084d38[];

u32 data_020e7dfc[10] = {(u32) &data_020e025c, (u32) &data_020e7df0, 0x00000000, 0x00000002, (u32) &data_020e033c,
                         0x00000002,           (u32) &data_020e035c, 0x00003C02, 0x00000000, (u32) &data_020e7dfc};
u32 data_020e7e24[11] = {(u32) &func_0200ac08, (u32) &func_02084d38, (u32) &func_0207e09c, (u32) &func_0207e668,
                         (u32) &func_0207e4d8, (u32) &func_02081c3c, (u32) &func_02084400, (u32) &func_02084b88,
                         (u32) &func_02084c24, 0xFFFFFFC4,           (u32) &data_020e7dfc};
