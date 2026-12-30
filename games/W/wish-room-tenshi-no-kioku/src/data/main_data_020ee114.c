/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ee1bc[];
extern u8 data_020ee1c8[];
extern u8 data_020ee1d8[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_02035020[];
extern u8 func_02035034[];

u32 data_020ee114[2]  = {(u32) &data_020fda14, (u32) &data_020ee1d8};
u32 data_020ee11c[3]  = {(u32) &data_020fda04, (u32) &data_020ee1c8, (u32) &data_020ee114};
u32 data_020ee128[11] = {(u32) &data_020fda04, (u32) &data_020ee1bc, (u32) &data_020ea330, 0x00000000,
                         (u32) &data_020ee114, (u32) &func_02035034, (u32) &func_02035020, 0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020ee11c};
