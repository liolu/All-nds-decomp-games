/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_0209fa58();                             /* extern */
M2C_UNK func_0209fa6c();                    /* extern */

u32 func_02095c78(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    u32 temp_r0;

    temp_r0 = func_0209fa58(arg3);
    if (temp_r0 < arg2) {
        func_0209fa6c(arg1, arg3);
        return temp_r0;
    }
    return 0U;
}
