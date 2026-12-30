/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __end__catch[];
extern u8 data_020de20c[];
extern u8 func_020dd698[];
extern u8 func_020dd8d0[];
extern u8 func_020dd9e4[];
extern u8 func_020dda10[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020de568[15] = {
    (u32) &func_020dd698, 0x000001DC,          (u32) &data_020de20c, (u32) &func_020dd8d0, 0x000000ED,
    0x00700300,           (u32) &__end__catch, 0x00000029,           0x00100000,           (u32) &func_020dd9e4,
    0x0000002D,           0x00100100,          (u32) &func_020dda10, 0x00000045,           0x00200300,
};
