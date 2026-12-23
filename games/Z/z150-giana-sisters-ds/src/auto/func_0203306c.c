/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f8d0();                  /* extern */
M2C_UNK func_02035d1c();                    /* extern */
s32 func_02035eb0();                        /* extern */

void func_0203306c(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02035eb0(arg0, arg2);
    func_02035d1c(arg0, temp_r0);
    func_0201f8d0(temp_r0, &sp0);
    *arg3 = sp0;
    *arg4 = temp_r0;
}
