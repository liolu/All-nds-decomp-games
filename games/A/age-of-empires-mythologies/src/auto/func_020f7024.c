/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020f6c78();                  /* extern */

void func_020f7024(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_r0;

    temp_r0 = func_020f6c78(arg4, arg0, arg1);
    if ((temp_r0 != NULL) && (arg3 != 0)) {
        *temp_r0 = 0x6A;
    }
}
