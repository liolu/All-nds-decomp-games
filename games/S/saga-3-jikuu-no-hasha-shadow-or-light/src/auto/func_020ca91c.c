/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020a9188();                            /* extern */

s32 func_020ca91c(void *arg0) {
    s32 temp_r1;

    func_020a9188();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x118);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = (s32) (temp_r1 - 1);
    } else {
        M2C_FIELD(arg0, s8 *, 0x11C) = 0;
    }
    return 1;
}
