#include "m2c.h"

M2C_UNK func_020479cc();                            /* extern */
s32 func_02047c20(); /* extern */
extern M2C_UNK func_02047a0c;

s32 func_02047c8c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02047c20(arg0, arg1, &func_02047a0c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020479cc();
    return sp0;
}
