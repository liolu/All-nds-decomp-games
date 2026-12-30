/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_020e0030[];
extern u8 __sinit_020e092c[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_020e9df4[1] = {(u32) &__sinit_020e0030};
__declspec(TABLE) u32 data_020e9df8[1] = {(u32) &__sinit_020e092c};
