/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fb294(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 < 5) {
        return 0;
    }
    if (temp_r0 == 5) {
        return 1;
    }
    if (temp_r0 == 6) {
        return 2;
    }
    return 3;
}
