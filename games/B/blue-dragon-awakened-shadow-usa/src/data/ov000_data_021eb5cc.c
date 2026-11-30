/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov000_021eb65c[];
extern u8 data_ov000_021eb674[];
extern u8 data_ov000_021eb68c[];
extern u8 data_ov000_021eb6a4[];

u32 data_ov000_021eb5cc[1] = {0x000A0B0A};
u32 data_ov000_021eb5d0[4] = {(u32) &data_ov000_021eb6a4, (u32) &data_ov000_021eb68c, (u32) &data_ov000_021eb674,
                              (u32) &data_ov000_021eb65c};
