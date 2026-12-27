/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02175510[];
extern u8 data_02175540[];
extern u8 data_02175560[];
extern u8 data_02175568[];
extern u8 data_021755a0[];
extern u8 data_0217576c[];

const u32 data_021755b8[2]  = {(u32) &data_0217576c, 0x0000000F};
const u32 data_021755c0[3]  = {0x00000006, 0x00000021, (u32) &data_02175568};
const u32 data_021755cc[12] = {0x00000006, 0x00000021, (u32) &data_02175510, 0x00000008, 0x0000001B, (u32) &data_021755a0,
                               0x0000000D, 0x00000019, (u32) &data_02175540, 0x00000015, 0x00000021, (u32) &data_02175560};
