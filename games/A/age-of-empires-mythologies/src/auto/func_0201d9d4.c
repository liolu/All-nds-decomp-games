/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d918();                   /* extern */
s32 *func_0201f76c();                            /* extern */

s32 func_0201d9d4(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 *temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0201f76c(arg1);
    if (temp_r0 == NULL) {
        return 5;
    }
    temp_r0_2 = func_0201d918(arg0, (u32) (*temp_r0 << 8) >> 8, arg2);
    if (temp_r0_2 == 0) {
        return 9;
    }
    if (arg3 != NULL) {
        *arg3 = temp_r0_2;
    }
    return 0;
}
