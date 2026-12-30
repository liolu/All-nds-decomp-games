/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov041_021ff8e0[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov041_021ff9e4[1] = {(u32) &__sinit_ov041_021ff8e0};
