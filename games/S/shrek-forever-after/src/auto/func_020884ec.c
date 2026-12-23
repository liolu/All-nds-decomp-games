/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020884ec(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x130) = (s32) (temp_r2 - 0x88);
    }
}
