/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ec930[];
extern u8 data_020ec940[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

u32 data_020ec8a4[2] = {(u32) &data_020fd510, (u32) &data_020ec940};
u32 data_020ec8ac[5] = {(u32) &data_020fd500, (u32) &data_020ec930, (u32) &data_020ea150, 0x00000000, (u32) &data_020ec8a4};
