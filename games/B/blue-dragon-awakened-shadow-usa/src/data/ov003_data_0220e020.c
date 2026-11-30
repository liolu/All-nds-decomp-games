/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov000_021eb5c0[];
extern u8 data_ov003_0220e048[];
extern u8 data_ov003_0220e060[];
extern u8 data_ov003_0220e078[];

u32 data_ov003_0220e020[3] = {0x00030053, 0x03010200, (u32) ((u8 *) &data_ov000_021eb5c0 + 0x6)};
u32 data_ov003_0220e02c[5] = {(u32) &data_ov003_0220e060, (u32) &data_ov003_0220e048, (u32) &data_ov003_0220e078, 0x00000000,
                              0x00000000};
