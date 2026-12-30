/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov041_021fee60[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov041_021fef64[1] = {(u32) &__sinit_ov041_021fee60};
