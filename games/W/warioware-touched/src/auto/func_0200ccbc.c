/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200cd50();                                /* extern */

void func_0200ccbc(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 temp_r0;

    temp_r0                                                      = func_0200cd50();
    M2C_FIELD((arg0 + (temp_r0 << 9) + (arg2 * 2)), s16 *, 0x74) = arg3;
    M2C_FIELD((arg0 + temp_r0), s8 *, 0x874)                     = 1;
}
