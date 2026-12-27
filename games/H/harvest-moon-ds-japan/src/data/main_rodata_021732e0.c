/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172d14[];
extern u8 data_02172d44[];
extern u8 data_02172ddc[];
extern u8 data_02172e74[];
extern u8 data_02172edc[];
extern u8 data_02172efc[];

const u32 data_021732e0[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_02173318[18] = {0x00000006, 0x00000018, (u32) &data_02172d44, 0x0000000B, 0x00000002, (u32) &data_02172efc,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02172edc, 0x00000010, 0x00000002, (u32) &data_02172d14,
                               0xFFFFFFFF, 0x00000016, (u32) &data_02172ddc, 0x00000017, 0x00000018, (u32) &data_02172e74};
