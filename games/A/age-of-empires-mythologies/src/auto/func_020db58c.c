/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020db58c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r1 - 1);
    }
}
