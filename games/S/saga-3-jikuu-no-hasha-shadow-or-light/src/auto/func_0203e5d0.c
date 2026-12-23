/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203da38();                    /* extern */
s32 func_0203e494();                        /* extern */
s32 func_02052098();                                /* extern */

s32 func_0203e5d0(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6                   = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = func_0203e494(func_02052098(), arg1);
    if (temp_r6 != 0) {
        func_0203da38(func_02052098(), temp_r6);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return 1;
    }
    return 0;
}
