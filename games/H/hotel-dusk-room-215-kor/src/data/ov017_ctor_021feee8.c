/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov017_021fee9c[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov017_021feee8[1] = {(u32) &__sinit_ov017_021fee9c};
