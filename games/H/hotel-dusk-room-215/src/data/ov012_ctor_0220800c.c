/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov012_02207e5c[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov012_0220800c[1] = {(u32) &__sinit_ov012_02207e5c};
