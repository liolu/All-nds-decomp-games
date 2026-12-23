/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void **func_01ffaed4();                 /* extern */

s32 func_020d5fd0(M2C_UNK arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = func_01ffaed4(arg0, 2);
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x6C)(temp_r0, arg1);
    }
    return 0;
}
