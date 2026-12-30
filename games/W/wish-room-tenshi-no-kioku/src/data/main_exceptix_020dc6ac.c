/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __end__catch[];
extern u8 data_020dc350[];
extern u8 func_020db7dc[];
extern u8 func_020dba14[];
extern u8 func_020dbb28[];
extern u8 func_020dbb54[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc6ac[15] = {
    (u32) &func_020db7dc, 0x000001DC,          (u32) &data_020dc350, (u32) &func_020dba14, 0x000000ED,
    0x00700300,           (u32) &__end__catch, 0x00000029,           0x00100000,           (u32) &func_020dbb28,
    0x0000002D,           0x00100100,          (u32) &func_020dbb54, 0x00000045,           0x00200300,
};
