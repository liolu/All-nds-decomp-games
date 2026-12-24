/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov015_021fe1a0[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov015_021fe2a0[1] = {(u32) &__sinit_ov015_021fe1a0};
