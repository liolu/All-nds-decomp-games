/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a82b0();                 /* extern */
M2C_UNK func_020aa68c();                  /* extern */

void func_020a8414(s32 arg0, void *arg1) {
    s32 sp0;

    func_020aa68c(&sp0, arg0);
    if ((M2C_FIELD(arg1, u8 *, 0) == 0) || (M2C_FIELD(arg1, s32 *, 4) != sp0)) {
        func_020a82b0(arg0, arg1);
    }
}
