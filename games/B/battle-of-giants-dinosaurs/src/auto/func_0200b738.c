/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200b738(s32 *arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1;
    *arg0   = temp_r1;
    if (temp_r1 < 0) {
        *arg0 = 0 - temp_r1;
    }
}
