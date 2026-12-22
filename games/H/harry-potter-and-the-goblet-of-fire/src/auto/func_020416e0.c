/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0204317c();                        /* extern */

void func_020416e0(void *arg0, void *arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
    temp_r0                   = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r0;
        M2C_FIELD(arg0, s32 *, 4) = func_0204317c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    }
}
