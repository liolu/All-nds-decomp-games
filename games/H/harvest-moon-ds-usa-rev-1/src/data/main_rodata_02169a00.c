/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02169858[];
extern u8 data_02169870[];
extern u8 data_02169890[];
extern u8 data_021698a8[];
extern u8 data_021698c0[];

const u32 data_02169a00[6]  = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x02600070, 0xFFFF0004};
const u32 data_02169a18[8]  = {0x02600070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x00D801F0, 0xFFFF0004};
const u32 data_02169a38[10] = {0x00D801F0, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02169a60[15] = {0x00000006, 0x0000002A, (u32) &data_02169858, 0x00000007, 0x00000006, (u32) &data_021698c0,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02169890, 0x0000000B, 0x00000006, (u32) &data_02169870,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_021698a8};
