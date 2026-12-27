/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e026c[];
extern u8 data_020e0dc8[];
extern u8 data_020e3058[];
extern u8 data_020e308c[];

u32 data_020e30b0[3] = {(u32) &data_020e026c, (u32) &data_020e3058, (u32) &data_020e0dc8};
u32 data_020e30bc[9] = {0x746E6143, 0x74657320, 0x53504620, 0x206F7420,          0x3C206425,
                        0x3036203D, 0x00000000, 0x00000000, (u32) &data_020e308c};
