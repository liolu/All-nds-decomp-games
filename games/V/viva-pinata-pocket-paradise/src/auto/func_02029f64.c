/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029bb8();          /* extern */
s32 func_02029f2c();  /* extern */

void func_02029f64(void *arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_02029f2c(arg0, arg1, arg2, &sp4, &sp8);
    if (temp_r0 != 0) {
        func_02029bb8(temp_r0, arg1 - (sp4 * 0x10), arg2 - (sp8 * 0x10), M2C_FIELD(arg0, u16 *, 0x38));
    }
}
