/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020edea8();                                /* extern */
s32 func_020edecc();                                /* extern */

s32 func_020edef0(void) {
    s32 temp_r4;

    temp_r4 = func_020edea8();
    return (0x100 - temp_r4) - func_020edecc();
}
