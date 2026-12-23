/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaed4();                    /* extern */
s32 func_0207dda4();                        /* extern */

s32 func_0207e470(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_01ffaed4(arg0, M2C_FIELD(arg1, s32 *, 4));
    if (temp_r0 != 0) {
        return func_0207dda4(temp_r0, M2C_FIELD(arg1, s32 *, 4));
    }
    return 0;
}
