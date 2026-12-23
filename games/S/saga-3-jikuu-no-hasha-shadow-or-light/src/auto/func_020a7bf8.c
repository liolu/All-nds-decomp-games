/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_01ffaed4();                        /* extern */
M2C_UNK func_020a7db8();                 /* extern */

s32 func_020a7bf8(void *arg0, s32 *arg1) {
    void *temp_r0;

    if (arg1 != NULL) {
        temp_r0 = func_01ffaebc(*arg1);
        if ((temp_r0 != NULL) && (func_01ffaed4(M2C_FIELD(arg0, s32 *, 0x108), M2C_FIELD(temp_r0, s32 *, 0x30)) != 0)) {
            func_020a7db8(arg0, M2C_FIELD(temp_r0, s32 *, 0x30));
        }
    }
    return 0;
}
