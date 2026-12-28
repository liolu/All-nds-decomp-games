/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __end__catch[];
extern u8 data_020dc064[];
extern u8 func_020db4f0[];
extern u8 func_020db728[];
extern u8 func_020db83c[];
extern u8 func_020db868[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc3c0[15] = {
    (u32) &func_020db4f0, 0x000001DC,          (u32) &data_020dc064, (u32) &func_020db728, 0x000000ED,
    0x00700300,           (u32) &__end__catch, 0x00000029,           0x00100000,           (u32) &func_020db83c,
    0x0000002D,           0x00100100,          (u32) &func_020db868, 0x00000045,           0x00200300,
};
