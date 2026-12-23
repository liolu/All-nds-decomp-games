/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020c1f9c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_r0 == 4) {
        return 1;
    }
    if (temp_r0 == 5) {
        return 2;
    }
    return 0;
}
