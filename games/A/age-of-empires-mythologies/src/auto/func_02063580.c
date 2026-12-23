/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02063580(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4) - arg1;
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
