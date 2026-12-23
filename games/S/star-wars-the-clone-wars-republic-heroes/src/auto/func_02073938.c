/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02073938(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r2 != -1) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r2 - 1);
    }
}
