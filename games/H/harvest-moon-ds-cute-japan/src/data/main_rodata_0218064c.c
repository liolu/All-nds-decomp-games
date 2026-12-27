/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021805a4[];
extern u8 data_021805d4[];
extern u8 data_021805f4[];
extern u8 data_021805fc[];
extern u8 data_02180634[];
extern u8 data_02180800[];

const u32 data_0218064c[2]  = {(u32) &data_02180800, 0x0000000F};
const u32 data_02180654[3]  = {0x00000006, 0x00000021, (u32) &data_021805fc};
const u32 data_02180660[12] = {0x00000006, 0x00000021, (u32) &data_021805a4, 0x00000008, 0x0000001B, (u32) &data_02180634,
                               0x0000000D, 0x00000019, (u32) &data_021805d4, 0x00000015, 0x00000021, (u32) &data_021805f4};
