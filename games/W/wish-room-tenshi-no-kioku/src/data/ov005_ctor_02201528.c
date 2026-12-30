/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov005_022014dc[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov005_02201528[1] = {(u32) &__sinit_ov005_022014dc};
