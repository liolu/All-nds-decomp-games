/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200839c();            /* extern */

void func_0200837c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 0xC0;
    } else {
        var_r2 = 0x80;
    }
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (0x3F | var_r2);
    func_0200839c(arg0, 0x10, arg1);
}
