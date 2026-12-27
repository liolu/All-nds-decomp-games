/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6538[];
extern u8 data_ov008_021f6570[];

u32 data_ov008_021f6520[1] = {0x00010001};
u32 data_ov008_021f6524[5] = {(u32) &data_ov008_021f6538, 0x00000100, (u32) &data_ov008_021f6570, 0x00000003,
                              (u32) &data_ov008_021f6520};
