/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02003f50();             /* extern */
M2C_UNK func_02004108();                      /* extern */
M2C_UNK func_02004608();                      /* extern */
s32 func_0207aafc();                                /* extern */

void func_0207ab7c(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u8 temp_r0;

    if (func_0207aafc() == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x6C8);
    var_r4  = 0;
    if (!(temp_r0 & 2)) {
        var_r4 = 1;
    }
    if (temp_r0 & 4) {
        var_r4 = 1;
    }
    func_02003f50(arg0, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x6C8) & 4) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        func_02004608(arg0);
    }
    func_02004108(arg0);
}
