/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02057e64();                                /* extern */
s32 func_02057e88();                                /* extern */

s32 func_02057eac(void) {
    s32 temp_r4;

    temp_r4 = func_02057e64();
    return (0x100 - temp_r4) - func_02057e88();
}
