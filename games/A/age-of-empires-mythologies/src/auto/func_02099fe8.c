/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02099fe8(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if ((temp_r0 == 7) || (temp_r0 == 0x10) || (temp_r0 == 0x24)) {
        return 1;
    }
    return 0;
}
