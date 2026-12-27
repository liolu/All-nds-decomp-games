#include "m2c.h"

M2C_UNK func_020479cc();                            /* extern */
s32 func_02047cb4();       /* extern */
extern M2C_UNK func_02047a0c;

s32 func_02047d08(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02047cb4(arg0, &func_02047a0c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020479cc();
    return sp0;
}
