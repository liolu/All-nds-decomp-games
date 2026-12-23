/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020174c8(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x264);
    if (temp_r2 == M2C_FIELD(arg0, s32 *, 0x268)) {
        return NULL;
    }
    return arg0 + 4 + (0x98 * temp_r2);
}
