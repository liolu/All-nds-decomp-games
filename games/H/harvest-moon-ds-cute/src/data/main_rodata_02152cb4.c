/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02152b0c[];
extern u8 data_02152b24[];
extern u8 data_02152b44[];
extern u8 data_02152b5c[];
extern u8 data_02152b74[];

const u32 data_02152cb4[6]  = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x02600070, 0xFFFF0004};
const u32 data_02152ccc[8]  = {0x02600070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x00D801F0, 0xFFFF0004};
const u32 data_02152cec[10] = {0x00D801F0, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02152d14[15] = {0x00000006, 0x0000002A, (u32) &data_02152b0c, 0x00000007, 0x00000006, (u32) &data_02152b74,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02152b44, 0x0000000B, 0x00000006, (u32) &data_02152b24,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02152b5c};
