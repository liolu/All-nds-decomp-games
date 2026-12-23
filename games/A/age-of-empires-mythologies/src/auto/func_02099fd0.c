/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02099fd0(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if ((temp_r0 == 0) || (temp_r0 == 9) || (temp_r0 == 0x12)) {
        return 1;
    }
    return 0;
}
