/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e0344[];
extern u8 data_020e034c[];
extern u8 data_020e7994[];
extern u8 data_020ea1b4[];

u32 data_020ea1e4[6]  = {0x00000000, 0x00900020, 0x00A7006F, 0x00000001, 0x008F008F, 0x00A700E9};
u32 data_020ea1fc[10] = {0x00000000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x00000001,
                         0x00000001, 0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0xFFFFFFFF};
u32 data_020ea224[12] = {(u32) &data_020e025c, (u32) &data_020ea1b4, 0x00000000,           0x00000003,
                         (u32) &data_020e7994, 0x00000002,           (u32) &data_020e034c, 0x00005400,
                         (u32) &data_020e0344, 0x00007802,           0x00000000,           (u32) &data_020ea224};
