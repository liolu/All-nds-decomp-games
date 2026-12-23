/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021476f4(u32 *arg0, u32 *arg1) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if ((temp_r1 == 7) || (temp_r1 > (u32) *arg0)) {
        return 1;
    }
    return 0;
}
