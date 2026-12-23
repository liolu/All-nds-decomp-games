/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02034cb4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r1 - 1);
    }
}
