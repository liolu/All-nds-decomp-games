/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020f54d0[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

u32 data_020f5240[2]  = {0xCC82BB82, 0x0000BC91};
u32 data_020f5248[4]  = {0x8C837783, 0x00009383, (u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020f5258[16] = {(u32) &data_020fda04, (u32) &data_020f54d0, (u32) &data_020ea330, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020f5258};
