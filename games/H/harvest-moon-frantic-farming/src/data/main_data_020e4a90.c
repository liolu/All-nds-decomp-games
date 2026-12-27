/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e027c[];
extern u8 data_020e4adc[];

#pragma explicit_zero_data on
u32 data_020e4a90[1] = {0};
u32 data_020e4a94[2] = {(u32) &data_020e027c, (u32) &data_020e4adc};
