/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02158d04[];
extern u8 data_02158e7c[];
extern u8 data_02158ed0[];
extern u8 data_02159434[];

const u32 data_02158d90[12] = {0x00C00100, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00D0012C, 0xFFFF0004,
                               0x0130012C, 0xFFFF0004, 0x01300100, 0xFFFF0004, 0x02900100, 0xFFFF0004};
const u32 data_02158dc0[15] = {(u32) &data_02158e7c, 0xFFFFFF00, 0x00000007, (u32) &data_02159434, 0xFFFFFF07, 0x0000000F,
                               (u32) &data_02158ed0, 0xFFFFFF04, 0x00000007, (u32) &data_02158d04, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_02158dfc[16] = {0x00C00340, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x012002D0, 0xFFFF0004,
                               0x012001E8, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
