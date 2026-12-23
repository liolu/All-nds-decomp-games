/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02038f88();                                /* extern */

s32 func_02039030(void) {
    u32 temp_r0;

    temp_r0 = func_02038f88();
    if ((temp_r0 < 0x50U) && (temp_r0 >= 0x32U)) {
        return 1;
    }
    return 0;
}
