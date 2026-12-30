/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020ec560[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

u32 data_020ec15c[8]  = {0x7461642F, 0x79732F61, 0x6D657473,           0x6568542F,
                         0x2E646E45, 0x00667077, (u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020ec17c[16] = {(u32) &data_020fda04, (u32) &data_020ec560, (u32) &data_020ea330, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ec17c};
