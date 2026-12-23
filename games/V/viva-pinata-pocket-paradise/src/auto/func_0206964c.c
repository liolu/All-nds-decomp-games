/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206964c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (temp_r1 - 1);
    }
}
