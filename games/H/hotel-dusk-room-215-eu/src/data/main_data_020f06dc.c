/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020f082c[];
extern u8 data_020f086c[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];

u32 data_020f06dc[3]  = {(u32) &data_020f082c, (u32) &data_021009fc, (u32) &data_020ecef4};
u32 data_020f06e8[16] = {(u32) &data_021009ec, (u32) &data_020f086c, (u32) &data_020ece88, 0x00000000,
                         (u32) &data_020ece88, (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020f06e8};
