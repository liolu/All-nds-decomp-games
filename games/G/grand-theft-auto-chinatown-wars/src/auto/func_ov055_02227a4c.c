/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov055_0222670c();           /* extern */
M2C_UNK func_ov055_02227a7c();                      /* extern */

void func_ov055_02227a4c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC64) > 0) {
        do {
            func_ov055_0222670c(arg0 + 0xE8, var_r4);
            func_ov055_02227a7c();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xC64));
    }
}
