/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6c80[];
extern u8 data_ov008_021f6d1c[];

u32 data_ov008_021f6c68[1] = {0x00010001};
u32 data_ov008_021f6c6c[5] = {(u32) &data_ov008_021f6c80, 0x00000100, (u32) &data_ov008_021f6d1c, 0x00000003,
                              (u32) &data_ov008_021f6c68};
