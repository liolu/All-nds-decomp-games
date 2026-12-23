/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204b98c();                                /* extern */

s32 func_0204bb04(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s8 *, 0x30) == -1) {
        return 1;
    }
    if (func_0204b98c() >= (s32) M2C_FIELD(temp_r4, s8 *, 0x30)) {
        return 1;
    }
    return 0;
}
