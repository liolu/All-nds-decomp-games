/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02081b30();                             /* extern */

void func_0202e480(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x5C);
    *arg1   = temp_r4 + 4 + (func_02081b30(arg3) * 9);
    *arg2   = M2C_FIELD(arg0, s32 *, 0x1C);
}
