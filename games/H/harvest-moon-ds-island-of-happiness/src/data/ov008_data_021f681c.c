/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f6834[];
extern u8 data_ov008_021f6884[];

u32 data_ov008_021f681c[1] = {0x00010001};
u32 data_ov008_021f6820[5] = {(u32) &data_ov008_021f6834, 0x00000080, (u32) &data_ov008_021f6884, 0x00000003,
                              (u32) &data_ov008_021f681c};
