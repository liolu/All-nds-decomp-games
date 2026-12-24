/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov028_02202e58[];
extern u8 data_ov028_02202f70[];
extern u8 data_ov028_02202f8c[];

u32 data_ov028_02202e68[2] = {(u32) &data_020fd510, (u32) &data_ov028_02202f8c};
u32 data_ov028_02202e70[3] = {(u32) &data_020fd500, (u32) &data_ov028_02202f70, (u32) &data_ov028_02202e58};
