/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ecbcc[];
extern u8 data_020ecbd0[];
extern u8 data_020ecbd4[];
extern u8 data_020ecbd8[];
extern u8 data_020ecbe0[];
extern u8 data_020ecbe8[];
extern u8 data_020ecf7c[];
extern u8 data_020ecf88[];
extern u8 data_020fd4f0[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020eccf0[2]  = {(u32) &data_020fd510, (u32) &data_020ecf88};
u32 data_020eccf8[3]  = {(u32) &data_020ecbd8, (u32) &data_020ecbe8, (u32) &data_020ecbe0};
u32 data_020ecd04[8]  = {(u32) &data_020fd4f0, (u32) &data_020ecf7c, 0x00000000,           0x00000002,
                         (u32) &data_020ea150, 0x00000002,           (u32) &data_020eccf0, 0x00000402};
u32 data_020ecd24[23] = {(u32) &data_020ecbcc, (u32) &data_020ecbcc, (u32) &data_020ecbcc, (u32) &data_020ecbd4,
                         (u32) &data_020ecbd4, (u32) &data_020ecbd4, (u32) &data_020ecbd4, (u32) &data_020ecbd4,
                         (u32) &data_020ecbd4, (u32) &data_020ecbd0, 0x00000000,           (u32) &data_020ea150,
                         (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020ecd04};
