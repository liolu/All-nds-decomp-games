/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02042998(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 != 6) {
        return 1;
    }
    return 0;
}
