/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0207561c(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x78);
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0xB0)(temp_r0, arg2);
    }
    return 0;
}
