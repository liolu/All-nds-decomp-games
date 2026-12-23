/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffac1c();                                /* extern */

s32 func_0207fc90(void *arg0, s32 arg1) {
    void **temp_r0;

    if ((func_01ffac1c() != 0) && (((u32) (M2C_FIELD(arg0, s32 *, 0x38) << 0x1F) >> 0x1F) != 0)) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x70);
        if (temp_r0 != NULL) {
            return M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x48)(temp_r0, arg1);
        }
    }
    return 0;
}
