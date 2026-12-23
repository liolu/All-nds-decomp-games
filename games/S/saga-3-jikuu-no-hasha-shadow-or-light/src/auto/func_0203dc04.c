/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */

s32 func_0203dc04(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x188);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_01ffa1e4();
        }
        M2C_FIELD(arg0, s32 *, 0x44)  = 0;
        M2C_FIELD(arg0, s32 *, 0x188) = 0;
        M2C_FIELD(arg0, s32 *, 0x18C) = 0;
        return 1;
    }
    return 0;
}
