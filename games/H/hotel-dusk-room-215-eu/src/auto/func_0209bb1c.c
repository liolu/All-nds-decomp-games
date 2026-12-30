#include "m2c.h"

s32 func_0209bb50();                                /* extern */
s32 func_020bf074();                        /* extern */

void func_0209bb1c(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0209bb50();
    M2C_FIELD(arg0, s32 *, 4) = func_020bf074(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = func_020bf074(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
