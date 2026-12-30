/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eed30[];
extern u8 data_020eed38[];
extern u8 data_020eed40[];
extern u8 data_020eed4c[];
extern u8 data_020eed58[];

#pragma explicit_zero_data on
u32 data_020eec94[4] = {0};
u32 data_020eeca4[5] = {(u32) &data_020eed38, (u32) &data_020eed4c, (u32) &data_020eed58, (u32) &data_020eed40,
                        (u32) &data_020eed30};
