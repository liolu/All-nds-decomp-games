/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e035c[];
extern u8 data_020ec1b4[];
extern u8 func_0200afb4[];
extern u8 func_020d1104[];
extern u8 func_020d15e4[];
extern u8 func_020d16e8[];
extern u8 func_020d20c4[];
extern u8 func_020d20dc[];
extern u8 func_020d21f8[];
extern u8 func_020d2228[];
extern u8 func_020d223c[];

u32 data_020ec1d0[4]  = {0x00030203, 0x00000000, 0x18241823, 0x1822FFFF};
u32 data_020ec1e0[10] = {(u32) &data_020e025c, (u32) &data_020ec1b4, 0x00000000, 0x00000002, (u32) &data_020e033c,
                         0x00000002,           (u32) &data_020e035c, 0x00003C02, 0x00000000, (u32) &data_020ec1e0};
u32 data_020ec208[11] = {(u32) &func_0200afb4, (u32) &func_020d223c, (u32) &func_020d1104, (u32) &func_020d16e8,
                         (u32) &func_020d15e4, (u32) &func_020d20c4, (u32) &func_020d20dc, (u32) &func_020d21f8,
                         (u32) &func_020d2228, 0xFFFFFFC4,           (u32) &data_020ec1e0};
