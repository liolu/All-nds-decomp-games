/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020ec1b0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];

u32 data_020ebf34[8]  = {0x7461642F, 0x79732F61, 0x6D657473,           0x6568542F,
                         0x2E646E45, 0x00667077, (u32) &data_020fd510, (u32) &data_020ea1bc};
u32 data_020ebf54[16] = {(u32) &data_020fd500, (u32) &data_020ec1b0, (u32) &data_020ea150, 0x00000000,
                         (u32) &data_020ea150, (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ebf54};
