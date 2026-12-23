/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffac1c();                                /* extern */

s32 func_02080974(void *arg0, s32 arg1) {
    void **temp_r0;

    if (func_01ffac1c() != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x74);
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x40)(temp_r0, arg1);
    }
    return 0;
}
