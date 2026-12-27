/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02177530[];
extern u8 data_02177578[];
extern u8 data_021775f0[];
extern u8 data_02177890[];

const u32 data_02177ffc[10] = {0x00D80260, 0xFFFF0004, 0x01080260, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02178024[12] = {0x00000006, 0x00000030, (u32) &data_02177530, 0x0000000C, 0x00000030, (u32) &data_021775f0,
                               0x00000013, 0x00000030, (u32) &data_02177890, 0x00000016, 0x00000030, (u32) &data_02177578};
