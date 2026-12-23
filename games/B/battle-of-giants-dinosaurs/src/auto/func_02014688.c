/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02014630();                        /* extern */
s32 func_0201465c();                        /* extern */

void func_02014688(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    temp_r6                   = func_0201465c(arg1, arg2 + 4);
    M2C_FIELD(arg0, s32 *, 0) = func_02014630(arg1, arg2);
    M2C_FIELD(arg0, s32 *, 4) = temp_r6;
}
