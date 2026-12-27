/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02162ab8[];
extern u8 data_02162c30[];
extern u8 data_02162c84[];
extern u8 data_021631e8[];

const u32 data_02162b44[12] = {0x00C00100, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00D0012C, 0xFFFF0004,
                               0x0130012C, 0xFFFF0004, 0x01300100, 0xFFFF0004, 0x02900100, 0xFFFF0004};
const u32 data_02162b74[15] = {(u32) &data_02162c30, 0xFFFFFF00, 0x00000007, (u32) &data_021631e8, 0xFFFFFF07, 0x0000000F,
                               (u32) &data_02162c84, 0xFFFFFF04, 0x00000007, (u32) &data_02162ab8, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_02162bb0[16] = {0x00C00340, 0xFFFF0004, 0x01080340, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x012002D0, 0xFFFF0004,
                               0x012001E8, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
