/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02168b34[];
extern u8 data_02168b4c[];
extern u8 data_02168b6c[];
extern u8 data_02168b84[];
extern u8 data_02168b9c[];

const u32 data_02168cdc[6]  = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x02600070, 0xFFFF0004};
const u32 data_02168cf4[8]  = {0x02600070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x00D801F0, 0xFFFF0004};
const u32 data_02168d14[10] = {0x00D801F0, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02168d3c[15] = {0x00000006, 0x0000002A, (u32) &data_02168b34, 0x00000007, 0x00000006, (u32) &data_02168b9c,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02168b6c, 0x0000000B, 0x00000006, (u32) &data_02168b4c,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02168b84};
