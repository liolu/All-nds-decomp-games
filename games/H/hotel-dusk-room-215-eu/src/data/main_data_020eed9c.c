/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020eee10[];
extern u8 data_020eee1c[];
extern u8 data_020eee28[];
extern u8 data_020eee38[];
extern u8 data_020eee48[];
extern u8 data_021009ec[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];

u32 data_020eed9c[3]  = {(u32) &data_021009ec, (u32) &data_020eee48, (u32) &data_020ece88};
u32 data_020eeda8[17] = {(u32) &data_020eee28, (u32) &data_020eee38, (u32) &data_020eee10, (u32) &data_020eee1c, 0x00000000,
                         (u32) &data_020ece88, (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &data_020eed9c};
