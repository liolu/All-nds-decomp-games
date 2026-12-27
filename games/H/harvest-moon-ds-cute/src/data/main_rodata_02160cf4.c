/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021609c0[];
extern u8 data_021609d0[];
extern u8 data_021609e0[];
extern u8 data_021609f0[];
extern u8 data_02160a00[];
extern u8 data_02160a10[];
extern u8 data_02160a20[];

const u32 data_02160cf4[12] = {0x02900100, 0xFFFF0004, 0x01300100, 0xFFFF0004, 0x0130012C, 0xFFFF0004,
                               0x00D0012C, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00C00100, 0xFFFF0004};
const u32 data_02160d24[21] = {0x00000006, 0x00000030, (u32) &data_02160a20, 0x00000011, 0x00000001, (u32) &data_02160a10,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02160a00, 0xFFFFFFFF, 0x00000016, (u32) &data_021609f0,
                               0x00000016, 0x00000002, (u32) &data_021609e0, 0xFFFFFFFF, 0x00000001, (u32) &data_021609d0,
                               0xFFFFFFFF, 0x00000030, (u32) &data_021609c0};
const u32 data_02160d78[24] = {0x00000100, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x010001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x010802D0, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01B00324, 0xFFFF0004,
                               0x01B002F0, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x02600290, 0xFFFF0004};
