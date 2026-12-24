/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov112_02239a88(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA00);
    if ((temp_r0 >= 0x1D) && (temp_r0 <= 0x25)) {
        return 1;
    }
    if ((temp_r0 >= 0xF) && (temp_r0 <= 0x14)) {
        return 1;
    }
    return 0;
}
