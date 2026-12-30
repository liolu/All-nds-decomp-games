/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea838[];
extern u8 data_020ea848[];
extern u8 data_020ea860[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];

u32 data_020ea798[2] = {(u32) &data_020fda14, (u32) &data_020ea860};
u32 data_020ea7a0[3] = {(u32) &data_020fda04, (u32) &data_020ea838, (u32) &data_020ea330};
u32 data_020ea7ac[5] = {(u32) &data_020fda04, (u32) &data_020ea848, (u32) &data_020ea798, 0x00000000, (u32) &data_020ea798};
