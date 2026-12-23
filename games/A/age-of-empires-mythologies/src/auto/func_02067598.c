/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02060b8c();                              /* extern */
s32 func_020626e8();                                /* extern */
M2C_UNK func_020627b4();             /* extern */

s32 func_02067598(s32 arg0, u32 arg1, u32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if ((arg1 >= 5U) || (arg2 >= 5U)) {
        return 0;
    }
    if ((M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0x264EF110) &&
        ((temp_r0 = func_020626e8(), func_020627b4(&sp4, temp_r0, arg1), func_020627b4(&sp0, temp_r0, arg2), (sp4 == 1)) ||
         (sp4 == 3)) &&
        ((sp0 == 1) || (sp0 == 3))) {
        return 1;
    }
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) == M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 4)) {
        return 1;
    }
    return 0;
}
