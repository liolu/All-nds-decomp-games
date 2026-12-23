/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020198f4(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) < 0) {
        return 1;
    }
    return 0;
}
