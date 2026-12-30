/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f1840[];
extern u8 data_020f1860[];
extern u8 data_020f1880[];
extern u8 data_020f18a0[];
extern u8 data_020f18c0[];

#pragma explicit_zero_data on
u32 data_020f17a4[1] = {0};
u32 data_020f17a8[7] = {(u32) &data_020f17a4, (u32) &data_020f17a4, (u32) &data_020f18c0, (u32) &data_020f18a0,
                        (u32) &data_020f1880, (u32) &data_020f1840, (u32) &data_020f1860};
