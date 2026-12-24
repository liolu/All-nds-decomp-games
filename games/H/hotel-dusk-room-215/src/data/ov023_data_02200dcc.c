/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov023_02200db8[];
extern u8 data_ov023_02200dc0[];
extern u8 data_ov023_02200e88[];
extern u8 data_ov023_02200eb8[];

u32 data_ov023_02200dcc[3] = {(u32) &data_020fd500, (u32) &data_ov023_02200eb8, (u32) &data_ov023_02200db8};
u32 data_ov023_02200dd8[8] = {
    (u32) &data_020fd4f0, (u32) &data_ov023_02200e88, 0x00000000, 0x00000002, (u32) &data_ov023_02200dc0,
    0x00000002,           (u32) &data_ov023_02200dcc, 0x00000C00};
