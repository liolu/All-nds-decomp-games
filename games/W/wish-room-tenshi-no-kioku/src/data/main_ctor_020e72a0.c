/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_020de174[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_020e72a0[1] = {(u32) &__sinit_020de174};
