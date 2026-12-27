/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021600ac[];
extern u8 data_021600d4[];

const u32 data_021601ac[4] = {0x007000C0, 0x00050002, 0x007000F8, 0x00050002};
const u32 data_021601bc[6] = {0x00000006, 0x00000030, (u32) &data_021600d4, 0x00000016, 0x00000030, (u32) &data_021600ac};
