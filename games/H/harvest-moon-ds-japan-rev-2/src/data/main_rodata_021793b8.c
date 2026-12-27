/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021792c8[];
extern u8 data_021792e0[];
extern u8 data_021792f0[];
extern u8 data_02179308[];
extern u8 data_02179310[];
extern u8 data_0217931c[];
extern u8 data_02179388[];

const u32 data_021793b8[12] = {0x00000006, 0x00000030, (u32) &data_021792c8, 0x0000000C, 0x00000030, (u32) &data_02179308,
                               0x00000013, 0x00000030, (u32) &data_021792e0, 0x00000016, 0x00000030, (u32) &data_021792f0};
const u32 data_021793e8[15] = {(u32) &data_02179310, 0xFFFFFF00, 0x00000001, (u32) &data_0217931c, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02179388, 0xFF05FF00, 0x00000004, (u32) &data_021793b8, 0xFF05FF08, 0x00000004,
                               0x00000000,           0x00000000, 0x00000000};
