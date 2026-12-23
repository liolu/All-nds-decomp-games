/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e81ec(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x8C);
    if ((temp_r3 & 1) && !(2 & temp_r3)) {
        M2C_FIELD(arg0, s8 *, 0x90) = 1;
    }
}
