/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov036_02222718(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r2 == -1) {
        return 0;
    }
    return M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x80);
}
