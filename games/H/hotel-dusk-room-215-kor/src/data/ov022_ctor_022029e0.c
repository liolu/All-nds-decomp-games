/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov022_02202928[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov022_022029e0[1] = {(u32) &__sinit_ov022_02202928};
