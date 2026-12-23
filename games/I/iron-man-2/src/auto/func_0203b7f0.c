/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203b79c();                          /* extern */
s32 func_0203b7dc();                                /* extern */

s32 func_0203b7f0(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_0203b7dc();
    return M2C_FIELD(arg0, s32 *, 4) + temp_r6 + (func_0203b79c(arg0) * arg1);
}
