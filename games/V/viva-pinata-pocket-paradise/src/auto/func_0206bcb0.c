/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_0206aa7c();                             /* extern */

s32 func_0206bcb0(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = func_0206aa7c();
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 0x48)(temp_r0, arg0, arg1);
    }
    return 0;
}
