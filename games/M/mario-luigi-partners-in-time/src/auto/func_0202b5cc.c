/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203eecc();                      /* extern */
M2C_UNK func_0203ef14();             /* extern */

void func_0202b5cc(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x3C) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0203eecc(arg0 + 0x30);
    }
    func_0203ef14(arg0 + 0x30, arg1);
}
