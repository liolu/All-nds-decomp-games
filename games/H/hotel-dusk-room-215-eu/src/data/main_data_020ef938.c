/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed420[];
extern u8 data_020ed508[];
extern u8 data_020eda30[];
extern u8 data_020edb44[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

u32 data_020ef938[11] = {0x44433131,           0x67756265,           0x63697254,           0x0000006B,
                         (u32) &data_021009fc, (u32) &data_020ed508, (u32) &data_021009ec, (u32) &data_020edb44,
                         (u32) &data_020ed420, 0x00000000,           (u32) &data_020eda30};
