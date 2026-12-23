/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
s32 func_02024e08();                             /* extern */
s32 func_02025130();                             /* extern */
M2C_UNK func_02025150();                    /* extern */

void func_02025868(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_02014438();
        temp_r4 = func_02024e08(arg1);
        if (arg0 == func_02025130(arg2)) {
            func_02025150(arg2, 0);
        }
        func_02024e08(temp_r4);
        func_0201444c(temp_r7);
    }
}
