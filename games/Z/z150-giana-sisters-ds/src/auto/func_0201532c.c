/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020152e4();         /* extern */
M2C_UNK func_020156d8();                            /* extern */
extern M2C_UNK data_0206450c;
extern M2C_UNK func_020156cc;

s32 func_0201532c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020152e4(arg0, &func_020156cc, 0);
    M2C_FIELD(&data_0206450c, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020156d8();
    }
    return M2C_FIELD(&data_0206450c, s32 *, 0x24);
}
