/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov023_022042f8[];
extern u8 data_ov023_02204300[];
extern u8 data_ov023_022043c8[];
extern u8 data_ov023_022043f8[];

u32 data_ov023_0220430c[3] = {(u32) &data_021009ec, (u32) &data_ov023_022043f8, (u32) &data_ov023_022042f8};
u32 data_ov023_02204318[8] = {
    (u32) &data_021009dc, (u32) &data_ov023_022043c8, 0x00000000, 0x00000002, (u32) &data_ov023_02204300,
    0x00000002,           (u32) &data_ov023_0220430c, 0x00000C00};
