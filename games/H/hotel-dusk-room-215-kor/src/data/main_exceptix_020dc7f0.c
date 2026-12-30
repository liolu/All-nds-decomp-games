/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020dc4a8[];
extern u8 func_020db70c[];
extern u8 func_020db860[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc7f0[6] = {
    (u32) &func_020db70c, 0x00000154, (u32) &data_020dc4a8, (u32) &func_020db860, 0x00000085, 0x00401F00,
};
