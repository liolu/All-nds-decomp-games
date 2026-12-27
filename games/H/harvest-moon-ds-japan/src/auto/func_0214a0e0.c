/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214a11c(); /* extern */
M2C_UNK func_0214a63c();                            /* extern */
extern M2C_UNK func_0214a634;

s32 func_0214a0e0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0214a11c(arg0, arg1, &func_0214a634, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0214a63c();
    return sp0;
}
