/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ebe8c[];
extern u8 data_020ebe94[];
extern u8 data_020ebe9c[];
extern u8 data_020ebea8[];
extern u8 data_020ebeb4[];

#pragma explicit_zero_data on
u32 data_020ebdf0[4] = {0};
u32 data_020ebe00[5] = {(u32) &data_020ebe94, (u32) &data_020ebea8, (u32) &data_020ebeb4, (u32) &data_020ebe9c,
                        (u32) &data_020ebe8c};
