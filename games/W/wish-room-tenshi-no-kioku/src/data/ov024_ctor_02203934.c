/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_ov024_022038e8[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_ov024_02203934[1] = {(u32) &__sinit_ov024_022038e8};
