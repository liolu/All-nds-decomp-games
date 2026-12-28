/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020dc054[];
extern u8 func_020db2b8[];
extern u8 func_020db40c[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc39c[6] = {
    (u32) &func_020db2b8, 0x00000154, (u32) &data_020dc054, (u32) &func_020db40c, 0x00000085, 0x00401F00,
};
