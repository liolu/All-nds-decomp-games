/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ebc64[];
extern u8 data_020ebc6c[];
extern u8 data_020ebc74[];
extern u8 data_020ebc80[];
extern u8 data_020ebc8c[];

#pragma explicit_zero_data on
u32 data_020ebbc8[4] = {0};
u32 data_020ebbd8[5] = {(u32) &data_020ebc6c, (u32) &data_020ebc80, (u32) &data_020ebc8c, (u32) &data_020ebc74,
                        (u32) &data_020ebc64};
