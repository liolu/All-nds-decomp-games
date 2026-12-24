/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020f7dc0[];
extern u8 data_020f86cc[];
extern u8 data_020f86f0[];
extern u8 data_020f8730[];
extern u8 data_020f8770[];
extern u8 data_020f8780[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

#pragma explicit_zero_data on
u32 data_020f8600[1]  = {0};
u32 data_020f8604[10] = {(u32) &data_020f8780, (u32) &data_020f8730, (u32) &data_020f86cc, (u32) &data_020f8770,
                         (u32) &data_020f86f0, (u32) &data_020fd510, (u32) &data_020ea1bc, (u32) &data_020fd500,
                         (u32) &data_020f7dc0, (u32) &data_020ea150};
