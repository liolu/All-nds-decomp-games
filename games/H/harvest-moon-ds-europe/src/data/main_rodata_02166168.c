/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02165d50[];
extern u8 data_02165d80[];
extern u8 data_02165e08[];
extern u8 data_02165e50[];
extern u8 data_02165e70[];

const u32 data_02166168[14] = {0x01C00198, 0xFFFF0004, 0x01C00360, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x01180260,
                               0xFFFF0004, 0x01080260, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x00D801F0, 0xFFFF0004};
const u32 data_021661a0[15] = {0x00000006, 0x00000027, (u32) &data_02165d80, 0x00050008, 0x00000008, (u32) &data_02165e70,
                               0xFFFFFFFF, 0x00000029, (u32) &data_02165e50, 0x00050013, 0x00000008, (u32) &data_02165d50,
                               0xFFFFFFFF, 0x00000027, (u32) &data_02165e08};
