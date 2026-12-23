/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02041728();                                /* extern */
s32 func_0204174c();                                /* extern */

s32 func_02041770(void) {
    s32 temp_r4;

    temp_r4 = func_02041728();
    return (0x100 - temp_r4) - func_0204174c();
}
