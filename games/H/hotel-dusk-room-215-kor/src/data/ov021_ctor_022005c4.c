/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov021_02200580[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov021_022005c4[1] = {(u32) &__sinit_ov021_02200580};
