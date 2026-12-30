/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov003_021ff548[];
extern u8 data_ov003_021ff600[];
extern u8 data_ov003_021ff620[];
extern u8 data_ov003_021ff630[];
extern u8 func_ov003_021ff3a8[];
extern u8 func_ov003_021ff3bc[];

u32 data_ov003_021ff550[2]  = {(u32) &data_020fda14, (u32) &data_ov003_021ff600};
u32 data_ov003_021ff558[3]  = {(u32) &data_020fda04, (u32) &data_ov003_021ff620, (u32) &data_ov003_021ff550};
u32 data_ov003_021ff564[4]  = {0x00000008, 0x00000006, 0x00000006, 0x00000004};
u32 data_ov003_021ff574[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov003_021ff630, 0x00000000, 0x00000002, (u32) &data_ov003_021ff548,
    0x00000002,           (u32) &data_ov003_021ff558, 0x00000400, 0x00000000, (u32) &data_ov003_021ff548};
u32 data_ov003_021ff59c[11] = {(u32) &func_ov003_021ff3bc,
                               (u32) &func_ov003_021ff3a8,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov003_021ff574};
