/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov040_022050c0[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov040_0220510c[1] = {(u32) &__sinit_ov040_022050c0};
