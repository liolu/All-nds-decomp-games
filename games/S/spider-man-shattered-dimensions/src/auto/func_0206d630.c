/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_0206d630(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r2 == 0) {
        return 0U;
    }
    return M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x9A);
}
