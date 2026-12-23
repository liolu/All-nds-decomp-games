/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02082d7c(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0);
    if ((u32) temp_r2 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
        return M2C_FIELD(arg0, s32 *, 8) + temp_r2;
    }
    return 0;
}
