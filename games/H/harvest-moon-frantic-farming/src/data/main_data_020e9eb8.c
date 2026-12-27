/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e0344[];
extern u8 data_020e035c[];
extern u8 data_020e9e18[];

u32 data_020e9eb8[8]  = {0x00620080, 0x00750098, 0x006200B8, 0x007500D0, 0x00760080, 0x00870098, 0x007600B8, 0x008700D0};
u32 data_020e9ed8[10] = {(u32) &data_020e025c, (u32) &data_020e9e18, 0x00000000, 0x00000003,           (u32) &data_020e033c,
                         0x00000002,           (u32) &data_020e035c, 0x00003C02, (u32) &data_020e0344, 0x00005002};
