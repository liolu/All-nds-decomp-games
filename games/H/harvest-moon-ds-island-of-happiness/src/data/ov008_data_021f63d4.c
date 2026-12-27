/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f63ec[];
extern u8 data_ov008_021f6420[];

u32 data_ov008_021f63d4[1] = {0x00010001};
u32 data_ov008_021f63d8[5] = {(u32) &data_ov008_021f63ec, 0x00000100, (u32) &data_ov008_021f6420, 0x00000003,
                              (u32) &data_ov008_021f63d4};
