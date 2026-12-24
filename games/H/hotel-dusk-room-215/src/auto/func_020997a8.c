#include "m2c.h"

s32 func_020997ec();                                /* extern */
s32 func_020d8cd4();                        /* extern */

void func_020997a8(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_020997ec();
    M2C_FIELD(arg0, s32 *, 0) = func_020d8cd4(M2C_FIELD(arg0, s32 *, 0), temp_r0);
    M2C_FIELD(arg0, s32 *, 4) = func_020d8cd4(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = func_020d8cd4(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
