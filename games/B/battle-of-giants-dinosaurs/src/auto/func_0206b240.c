/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0206b240(void *arg0) {
    u32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, u32 *, 0x18) + 1;
    M2C_FIELD(arg0, u32 *, 0x18) = temp_r1;
    if (temp_r1 > 0x3FU) {
        M2C_FIELD(arg0, u32 *, 0x18) = 1U;
    }
    return M2C_FIELD(arg0, u32 *, 0x18);
}
