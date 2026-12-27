/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6a3c[];
extern u8 data_ov008_021f6abc[];

u32 data_ov008_021f6a24[1] = {0x00010001};
u32 data_ov008_021f6a28[5] = {(u32) &data_ov008_021f6a3c, 0x00000080, (u32) &data_ov008_021f6abc, 0x00000003,
                              (u32) &data_ov008_021f6a24};
