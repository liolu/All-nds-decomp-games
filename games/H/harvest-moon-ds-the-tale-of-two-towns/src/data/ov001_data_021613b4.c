/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov001_02161358[];
extern u8 data_ov001_02161368[];
extern u8 data_ov001_0216136c[];
extern u8 data_ov001_02161378[];
extern u8 data_ov001_02178ba8[];

u32 data_ov001_021613b4[1] = {0x003B0003};
u32 data_ov001_021613b8[6] = {
    (u32) &data_ov001_02161358, (u32) &data_ov001_02161368, (u32) ((u8 *) &data_ov001_02161378 + 0x5),
    (u32) &data_ov001_02178ba8, (u32) &data_ov001_0216136c, (u32) ((u8 *) &data_ov001_02161378 + 0xb)};
u32 data_ov001_021613d0[10] = {0xFF00FFFF, 0x00FFFF01, 0x00010000, 0x010001FF, 0x00400101,
                               0x02000100, 0x04000300, 0x06000500, 0x08000700, 0x40000900};
