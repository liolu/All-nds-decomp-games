/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_020636d0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == 0) {
        return 0U;
    }
    return (u32) (M2C_FIELD(arg0, s32 *, 8) - temp_r1) >> 4;
}
