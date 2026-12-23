/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void **func_0203d6b4();                             /* extern */

s32 func_0203cce8(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = func_0203d6b4();
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x38)(temp_r0, arg2);
    }
    return 0;
}
