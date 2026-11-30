/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov000_021eb5c0[];
extern u8 data_ov003_0220f068[];
extern u8 data_ov003_0220f080[];
extern u8 data_ov003_0220f098[];
extern u8 data_ov003_0220f0b0[];

u32 data_ov003_0220f01c[3] = {0x00030052, 0x03010200, (u32) ((u8 *) &data_ov000_021eb5c0 + 0x6)};
u32 data_ov003_0220f028[4] = {(u32) &data_ov003_0220f080, (u32) &data_ov003_0220f068, (u32) &data_ov003_0220f0b0,
                              (u32) &data_ov003_0220f098};
