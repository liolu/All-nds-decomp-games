/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020ecef4[];
extern u8 data_020fa61c[];
extern u8 data_020fafd8[];
extern u8 data_020faffc[];
extern u8 data_020fb03c[];
extern u8 data_020fb07c[];
extern u8 data_020fb08c[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

#pragma explicit_zero_data on
u32 data_020faf08[1]  = {0};
u32 data_020faf0c[10] = {(u32) &data_020faffc, (u32) &data_020fb08c, (u32) &data_020fb03c, (u32) &data_020fafd8,
                         (u32) &data_020fb07c, (u32) &data_021009fc, (u32) &data_020ecef4, (u32) &data_021009ec,
                         (u32) &data_020fa61c, (u32) &data_020ece88};
