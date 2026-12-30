/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_020dce84[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_020e882c[1] = {(u32) &__sinit_020dce84};
