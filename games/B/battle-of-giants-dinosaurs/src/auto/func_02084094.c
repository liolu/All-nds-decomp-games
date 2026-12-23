/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02084094(void *arg0) {
    u32 temp_r1;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 8);
    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r1 <= temp_r2) {
        return temp_r2 - temp_r1;
    }
    return temp_r2 + (M2C_FIELD(arg0, s32 *, 0x10) - temp_r1);
}
