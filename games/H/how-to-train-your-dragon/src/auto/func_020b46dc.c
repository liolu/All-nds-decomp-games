/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d3068();                             /* extern */

s32 func_020b46dc(void) {
    s32 temp_r0;

    temp_r0 = func_020d3068(0);
    if ((temp_r0 == 0) || (temp_r0 == 2)) {
        return 1;
    }
    return 0;
}
