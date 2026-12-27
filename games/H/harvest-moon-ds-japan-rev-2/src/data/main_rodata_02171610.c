/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170f74[];
extern u8 data_02170f9c[];
extern u8 data_02171054[];
extern u8 data_021712fc[];

const u32 data_02171610[10] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578,
                               0xFFFF0004, 0x01180468, 0xFFFF0004, 0x00000468, 0xFFFF0004};
const u32 data_02171638[12] = {0x00000006, 0x00000030, (u32) &data_02171054, 0x0000000C, 0x00000030, (u32) &data_02170f9c,
                               0x00000013, 0x00000030, (u32) &data_02170f74, 0x00000016, 0x00000030, (u32) &data_021712fc};
