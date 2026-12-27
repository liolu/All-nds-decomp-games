/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov008_021f691c[];
extern u8 data_ov008_021f699c[];

u32 data_ov008_021f6904[1] = {0x00010001};
u32 data_ov008_021f6908[5] = {(u32) &data_ov008_021f699c, 0x00000080, (u32) &data_ov008_021f691c, 0x00000003,
                              (u32) &data_ov008_021f6904};
