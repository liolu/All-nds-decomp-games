/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov042_021fe644[];
extern u8 data_ov042_021fe64c[];
extern u8 data_ov042_021fe73c[];
extern u8 data_ov042_021fe74c[];

u32 data_ov042_021fe654[2] = {(u32) &data_020fd510, (u32) &data_ov042_021fe73c};
u32 data_ov042_021fe65c[5] = {(u32) &data_020fd500, (u32) &data_ov042_021fe74c, (u32) &data_ov042_021fe644, 0x00000000,
                              (u32) &data_ov042_021fe64c};
