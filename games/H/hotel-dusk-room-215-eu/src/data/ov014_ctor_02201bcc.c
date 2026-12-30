/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov014_02201b44[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov014_02201bcc[1] = {(u32) &__sinit_ov014_02201b44};
