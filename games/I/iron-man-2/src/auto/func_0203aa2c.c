/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0203aa2c(void *arg0) {
    s32 temp_r2;

    temp_r2 = (M2C_FIELD(arg0, u16 *, 2) + 1) * 3;
    return arg0 + 4 + (temp_r2 - (3 & temp_r2));
}
