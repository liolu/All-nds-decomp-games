/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020ebd54[];
extern u8 data_020ebd60[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

u32 data_020ebc84[3]  = {(u32) &data_020ebd54, (u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020ebc90[16] = {(u32) &data_020fda04, (u32) &data_020ebd60, (u32) &data_020ea330, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ebc90};
