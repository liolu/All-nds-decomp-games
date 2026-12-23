/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02079838();                     /* extern */
s32 func_02079864();                     /* extern */

void func_02079448(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02079838(arg1, arg2);
    if (temp_r0 != -1) {
        *arg0 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x14) + ((temp_r0 - 1) * 0x10)), s32 *, 0xC);
        return;
    }
    temp_r0_2 = func_02079864(arg1, arg2);
    if (temp_r0_2 != -1) {
        *arg0 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x14) + (temp_r0_2 * 0x10)), s32 *, 0xC);
        return;
    }
    *arg0 = 0;
}
