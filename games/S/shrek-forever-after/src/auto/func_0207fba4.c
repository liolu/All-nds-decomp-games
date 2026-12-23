/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207fba4(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x36);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s8 *, 0x36) = (s8) (temp_r1 - 1);
    }
}
