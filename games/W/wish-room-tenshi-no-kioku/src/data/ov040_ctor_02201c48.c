/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov040_02201bfc[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov040_02201c48[1] = {(u32) &__sinit_ov040_02201bfc};
