/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204eaa0();          /* extern */
M2C_UNK func_0204eaf0();                    /* extern */
s32 func_0204ec1c();                                /* extern */

s32 func_0204ecec(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;

    sp0     = arg3;
    temp_r0 = func_0204ec1c();
    func_0204eaa0(temp_r0, M2C_FIELD(arg0, s32 *, 4), arg2, arg3);
    func_0204eaf0(temp_r0, arg1);
    return temp_r0;
}
