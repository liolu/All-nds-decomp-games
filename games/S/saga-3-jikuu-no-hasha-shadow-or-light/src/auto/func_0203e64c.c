/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203d9dc();                    /* extern */
s32 func_0203e3d8();                        /* extern */
s32 func_02052098();                                /* extern */

s32 func_0203e64c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6                   = M2C_FIELD(arg0, s32 *, 4);
    temp_r0                   = func_0203e3d8(func_02052098(), arg1);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if ((temp_r6 != temp_r0) && (temp_r6 != 0)) {
        func_0203d9dc(func_02052098(), temp_r6);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
