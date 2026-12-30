/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov023_022015cc[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov023_02201890[1] = {(u32) &__sinit_ov023_022015cc};
