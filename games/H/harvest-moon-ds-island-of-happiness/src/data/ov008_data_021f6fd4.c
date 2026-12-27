/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6fec[];
extern u8 data_ov008_021f701c[];

u32 data_ov008_021f6fd4[1] = {0x00010001};
u32 data_ov008_021f6fd8[5] = {(u32) &data_ov008_021f6fec, 0x00000100, (u32) &data_ov008_021f701c, 0x00000003,
                              (u32) &data_ov008_021f6fd4};
