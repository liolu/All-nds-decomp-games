/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02050438();                                /* extern */

s32 func_02050478(void *arg0, s32 arg1) {
    void *temp_r0;

    if (func_02050438() == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4) + (arg1 * 8);
    }
    return 0;
}
