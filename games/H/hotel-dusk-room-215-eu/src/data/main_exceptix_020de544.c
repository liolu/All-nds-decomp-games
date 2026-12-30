/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020de1fc[];
extern u8 func_020dd460[];
extern u8 func_020dd5b4[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020de544[6] = {
    (u32) &func_020dd460, 0x00000154, (u32) &data_020de1fc, (u32) &func_020dd5b4, 0x00000085, 0x00401F00,
};
