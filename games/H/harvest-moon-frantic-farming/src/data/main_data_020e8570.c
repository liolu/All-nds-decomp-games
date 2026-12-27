/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e0344[];
extern u8 data_020e035c[];
extern u8 data_020e8520[];

u32 data_020e8570[10] = {(u32) &data_020e025c, (u32) &data_020e8520, 0x00000000, 0x00000003,           (u32) &data_020e033c,
                         0x00000002,           (u32) &data_020e035c, 0x00003C02, (u32) &data_020e0344, 0x00005002};
