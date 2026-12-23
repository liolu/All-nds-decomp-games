/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020d4724(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xE0);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4) + (0x34 * arg1);
    }
    return 0;
}
