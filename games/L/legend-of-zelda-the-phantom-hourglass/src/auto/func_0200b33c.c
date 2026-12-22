#include "m2c.h"

M2C_UNK func_0200af24();                            /* extern */
s32 func_0200b2e8();       /* extern */
extern M2C_UNK func_0200af64;

s32 func_0200b33c(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200b2e8(arg0, &func_0200af64, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200af24();
    return sp0;
}
