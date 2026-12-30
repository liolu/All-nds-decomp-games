/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_ov037_022016cc[];
extern u8 data_ov037_022016dc[];
extern u8 data_ov037_022016e4[];
extern u8 data_ov037_02201810[];
extern u8 func_ov037_02201548[];
extern u8 func_ov037_02201550[];
extern u8 func_ov037_02201558[];
extern u8 func_ov037_0220156c[];

u32 data_ov037_02201738[6]  = {(u32) &func_ov037_0220156c, (u32) &func_ov037_02201558, 0x00000000, 0x00000000,
                               (u32) &func_ov037_02201550, (u32) &func_ov037_02201548};
u32 data_ov037_02201750[12] = {(u32) &data_021009dc,
                               (u32) &data_ov037_02201810,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov037_022016cc,
                               0x00000002,
                               (u32) &data_ov037_022016e4,
                               0x00000400,
                               (u32) &data_ov037_022016dc,
                               0x0002A000,
                               0x00000000,
                               (u32) &data_ov037_022016cc};
