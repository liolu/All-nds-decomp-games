/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020f1980[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

u32 data_020f1434[4]  = {0x41836883, 0x00000000, (u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020f1444[16] = {(u32) &data_020fda04, (u32) &data_020f1980, (u32) &data_020ea330, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020f1444};
