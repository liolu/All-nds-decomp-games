/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f4e4c(s32 **arg0) {
    s32 *temp_r1;
    s32 temp_r0;

    temp_r1 = *arg0;
    temp_r0 = *temp_r1;
    if (temp_r0 <= 0) {
        return 1;
    }
    *temp_r1 = temp_r0 - 1;
    return 0;
}
