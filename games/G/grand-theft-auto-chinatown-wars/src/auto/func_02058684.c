/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02058684(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x8C);
    if (temp_r0 == 0) {
        return 0;
    }
    return 0x60 * (temp_r0 - 1);
}
