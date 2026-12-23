/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02009ad8();                                /* extern */

s32 func_020aa8d0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    if (M2C_FIELD(temp_r4, s32 *, 0x254) == func_02009ad8()) {
        return 1;
    }
    return 0;
}
