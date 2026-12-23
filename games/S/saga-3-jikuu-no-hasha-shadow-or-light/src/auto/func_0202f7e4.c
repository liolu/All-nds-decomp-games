/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void **func_02030af4();                             /* extern */

s32 func_0202f7e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    temp_r0 = func_02030af4();
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 0xAC)(temp_r0, arg2, arg3);
    }
    return 0;
}
