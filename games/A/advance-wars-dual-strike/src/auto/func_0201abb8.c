/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */

void func_0201abb8(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r0;

    temp_r0                   = arg0 - arg1;
    M2C_FIELD(arg2, s16 *, 0) = (s16) (((u32) (temp_r0 & 0x3F) >> 1) * 8);
    M2C_FIELD(arg2, s16 *, 2) = (s16) (func_02003030(temp_r0, 0x40) * 8);
}
