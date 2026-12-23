/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02046448();                          /* extern */
s32 func_02046484();                                /* extern */

s32 func_02046498(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_02046484();
    return M2C_FIELD(arg0, s32 *, 4) + temp_r6 + (func_02046448(arg0) * arg1);
}
