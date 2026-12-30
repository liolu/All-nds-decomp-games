/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020dc340[];
extern u8 func_020db5a4[];
extern u8 func_020db6f8[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc688[6] = {
    (u32) &func_020db5a4, 0x00000154, (u32) &data_020dc340, (u32) &func_020db6f8, 0x00000085, 0x00401F00,
};
