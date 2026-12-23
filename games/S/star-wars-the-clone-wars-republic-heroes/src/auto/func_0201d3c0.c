/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d3c0(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_r2;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0);
    temp_r2 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4);
    if ((s32) ((temp_r4 * temp_r4) + (temp_r2 * temp_r2)) <= (s32) (arg3 * arg3)) {
        return 1;
    }
    return 0;
}
