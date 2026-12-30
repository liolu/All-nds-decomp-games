/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_020dec60[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_020e9db4[1] = {(u32) &__sinit_020dec60};
