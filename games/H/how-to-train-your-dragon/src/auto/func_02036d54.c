/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02036d0c();                          /* extern */
s32 func_02036d40();                                /* extern */

s32 func_02036d54(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_02036d40();
    return M2C_FIELD(arg0, s32 *, 4) + temp_r6 + (func_02036d0c(arg0) * arg1);
}
