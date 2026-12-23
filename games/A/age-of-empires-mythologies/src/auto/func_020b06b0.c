/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b06b0(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x1C) == 3) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14) + 1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
        if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
            return 1;
        }
    }
    return 0;
}
