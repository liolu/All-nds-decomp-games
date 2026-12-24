/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020f1358[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020f113c[4]  = {0xD68ABA8C, 0x00000000, (u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020f114c[16] = {(u32) &data_020fd500, (u32) &data_020f1358, (u32) &data_020ea150, 0x00000000,
                         (u32) &data_020ea150, (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020f114c};
