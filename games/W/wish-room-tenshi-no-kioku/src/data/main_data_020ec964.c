/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ec9f0[];
extern u8 data_020eca00[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];

u32 data_020ec964[2] = {(u32) &data_020fda14, (u32) &data_020eca00};
u32 data_020ec96c[5] = {(u32) &data_020fda04, (u32) &data_020ec9f0, (u32) &data_020ea330, 0x00000000, (u32) &data_020ec964};
