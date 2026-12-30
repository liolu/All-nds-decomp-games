/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov005_02201e2c[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov005_02201e78[1] = {(u32) &__sinit_ov005_02201e2c};
