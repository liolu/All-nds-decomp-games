/* compiler: 1.2/base */
#include "m2c.h"

s16 *func_020f2448();                               /* extern */

void func_020f23c8(void *arg0, s16 arg1) {
    s16 *temp_r0;

    temp_r0 = func_020f2448();
    if (M2C_FIELD(arg0, u8 *, 0xA) == 0) {
        *temp_r0                     = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (*temp_r0 << 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg1 << 8);
}
