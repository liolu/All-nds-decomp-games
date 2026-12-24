/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc608();                        /* extern */

void func_020fcc3c(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020fc608(arg1, arg2);
    if (temp_r0 == -1) {
        *arg0 = -1;
        return;
    }
    *arg0 = temp_r0;
}
