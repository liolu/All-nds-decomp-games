#include "m2c.h"

M2C_UNK func_0200af24();                            /* extern */
s32 func_0200b1cc(); /* extern */
extern M2C_UNK func_0200af64;

s32 func_0200b238(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200b1cc(arg0, arg1, &func_0200af64, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200af24();
    return sp0;
}
