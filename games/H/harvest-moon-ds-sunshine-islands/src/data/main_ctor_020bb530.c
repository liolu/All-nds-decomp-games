/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __sinit_020afd98[];
#pragma define_section TABLE ".ctor"    \
                             ".ctor" RW
__declspec(TABLE) u32 data_020bb530[1] = {(u32) &__sinit_020afd98};
