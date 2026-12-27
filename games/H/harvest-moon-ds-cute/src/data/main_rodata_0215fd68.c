/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0215fcc0[];
extern u8 data_0215fcf0[];
extern u8 data_0215fd10[];
extern u8 data_0215fd18[];
extern u8 data_0215fd50[];
extern u8 data_0215ff1c[];

const u32 data_0215fd68[2]  = {(u32) &data_0215ff1c, 0x0000000F};
const u32 data_0215fd70[3]  = {0x00000006, 0x00000021, (u32) &data_0215fd18};
const u32 data_0215fd7c[12] = {0x00000006, 0x00000021, (u32) &data_0215fcc0, 0x00000008, 0x0000001B, (u32) &data_0215fd50,
                               0x0000000D, 0x00000019, (u32) &data_0215fcf0, 0x00000015, 0x00000021, (u32) &data_0215fd10};
