/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __sinit_ov037_021feb9c[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov037_021fec24[1] = {(u32) &__sinit_ov037_021feb9c};
