/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a58();                             /* extern */

void func_020b778c(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;

    temp_r3 = *arg1;
    temp_r0 = *arg2;
    if (temp_r0 < temp_r3) {
        *arg1 = temp_r0;
        *arg2 = temp_r3;
    }
    temp_r4 = *arg1;
    *arg0   = temp_r4 + func_01ff8a58(*arg2 - temp_r4);
}
