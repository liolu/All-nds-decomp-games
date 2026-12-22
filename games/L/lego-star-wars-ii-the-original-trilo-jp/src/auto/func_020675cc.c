/* compiler: 2.0/base */
#include "m2c.h"

void *func_020aab48();                              /* extern */

void func_020675cc(void *arg0) {
    s32 temp_r2;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(func_020aab48(), s32 *, 0x21C);
    temp_r2 = M2C_FIELD(func_020aab48(), s32 *, 0x220);
    if ((M2C_FIELD(arg0, s32 *, 0x48) == temp_r4) && (temp_r2 == M2C_FIELD(arg0, s32 *, 0x4C))) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r2;
}
