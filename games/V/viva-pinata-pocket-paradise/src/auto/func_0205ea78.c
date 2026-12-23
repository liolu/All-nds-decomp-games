/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ea78(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r2 == 0x1A0) {
        return 3;
    }
    return temp_r2 - 0x1A1;
}
